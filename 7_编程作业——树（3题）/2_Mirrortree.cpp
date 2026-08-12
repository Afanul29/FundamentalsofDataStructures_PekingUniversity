#include <iostream>   // 用于标准输入输出 cin, cout
#include <sstream>    // 用于字符串流（本题未必用到，但保留以防扩展）
#include <string>     // 用于字符串 string 类型
#include <vector>     // 用于动态数组 vector
#include <queue>      // 用于队列 queue，实现宽度优先遍历（BFS）
#include <algorithm>  // 用于 reverse 函数，实现子结点反序（镜面映射）
using namespace std;

// 二叉树结点结构体（用于存储输入的“伪满二叉树”）
struct BNode {
    char id;       // 结点编号（小写字母，或虚结点 '$'）
    BNode* left;   // 左孩子指针
    BNode* right;  // 右孩子指针
};

// 多叉树结点结构体（还原后的原始树，用于做镜面映射与BFS）
struct MNode {
    char id;                  // 结点编号
    vector<MNode*> children;  // 该结点的所有孩子（已经是镜面映射后的顺序）
};

vector<string> tokens; // 存放输入的所有 (编号+标志) 字符串，如"a0"
int pos_idx;           // 当前读取到tokens的位置指针

// 递归建立二叉树：根据前序遍历序列（结点+标志0/1）还原伪满二叉树
BNode* buildBinaryTree() {
    string tok = tokens[pos_idx++];  // 取出当前结点的字符串，如"a0"
    char id = tok[0];                // 第一个字符为结点编号
    char flag = tok[1];              // 第二个字符为标志：0表示内部结点，1表示叶结点(外部结点)

    BNode* node = new BNode();
    node->id = id;

    if (flag == '0') {
        // 内部结点：伪满二叉树规定内部结点一定有左右两个孩子（可能为虚结点$）
        node->left = buildBinaryTree();
        node->right = buildBinaryTree();
    } else {
        // 叶结点：没有孩子
        node->left = NULL;
        node->right = NULL;
    }
    return node;
}

// 将二叉树（左孩子右兄弟表示法）还原为多叉树，并同时完成镜面映射（子结点反序）
MNode* convertAndMirror(BNode* bnode) {
    MNode* m = new MNode();
    m->id = bnode->id;

    // 通过左孩子指针出发，沿右指针（兄弟链）收集该结点在原始多叉树中的所有孩子
    vector<MNode*> kids;
    BNode* p = bnode->left;
    while (p != NULL) {
        if (p->id != '$') {
            // 忽略虚结点'$'，只收集真实的孩子结点，并递归处理其子树（同样完成镜面映射）
            kids.push_back(convertAndMirror(p));
        }
        p = p->right; // 沿兄弟链移动到下一个孩子（可能是真实结点或$占位结点）
    }

    // 镜面映射：将子结点顺序反转
    reverse(kids.begin(), kids.end());
    m->children = kids;

    return m;
}

int main() {
    int n; // 结点总数
    cin >> n;

    tokens.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> tokens[i]; // 依次读入每个结点（形如"a0"、"$1"）
    }

    pos_idx = 0;
    BNode* root = buildBinaryTree();       // 还原伪满二叉树
    MNode* mirrorRoot = convertAndMirror(root); // 还原原始树并完成镜面映射

    // 对镜面映射后的树做宽度优先遍历（BFS），输出每个结点编号
    vector<char> result;
    queue<MNode*> q;
    q.push(mirrorRoot);
    while (!q.empty()) {
        MNode* cur = q.front();
        q.pop();
        result.push_back(cur->id);
        for (size_t i = 0; i < cur->children.size(); i++) {
            q.push(cur->children[i]);
        }
    }

    // 按顺序输出结果，中间用空格隔开
    for (size_t i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }
    cout << endl;

    return 0;
}