#include <iostream>   // 用于标准输入输出 cin, cout
#include <sstream>    // 用于字符串流 istringstream，解析每行数据
#include <string>     // 用于字符串 string 类型
#include <vector>     // 用于动态数组 vector
#include <queue>      // 用于队列 queue，辅助层次遍历建树
using namespace std;

// 树节点结构体
struct Node {
    char val;               // 节点存储的字符（A-Z）
    int degree;              // 节点的度数（孩子个数）
    vector<Node*> children;  // 存放该节点所有孩子的指针
};

vector<char> result; // 存放最终后根遍历结果

// 后根遍历：先递归遍历所有孩子，再访问根节点本身
void postorder(Node* node) {
    if (node == NULL) return;
    for (size_t i = 0; i < node->children.size(); i++) {
        postorder(node->children[i]);
    }
    result.push_back(node->val);
}

int main() {
    int n; // 森林中树的棵数
    cin >> n;
    cin.ignore(); // 忽略换行符，避免影响后面的getline

    vector<Node*> roots; // 存放森林中每棵树的根节点

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line); // 读取一整行（一棵树的层次序列）

        istringstream iss(line);
        vector<char> chars;   // 存放字符部分
        vector<int> degrees;  // 存放度数部分
        char ch;
        int deg;
        while (iss >> ch >> deg) {
            chars.push_back(ch);
            degrees.push_back(deg);
        }

        // 依次创建节点
        vector<Node*> nodes(chars.size());
        for (size_t j = 0; j < chars.size(); j++) {
            nodes[j] = new Node();
            nodes[j]->val = chars[j];
            nodes[j]->degree = degrees[j];
        }

        Node* root = nodes[0]; // 第一个节点为根节点

        // 利用队列按层次遍历顺序为每个节点分配孩子
        queue<int> q;
        q.push(0);
        size_t idx = 1;

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            int d = nodes[cur]->degree;
            for (int k = 0; k < d; k++) {
                nodes[cur]->children.push_back(nodes[idx]);
                q.push((int)idx);
                idx++;
            }
        }

        roots.push_back(root);
    }

    // 对森林中每棵树分别进行后根遍历
    for (size_t i = 0; i < roots.size(); i++) {
        postorder(roots[i]);
    }

    // 输出所有后根遍历结果，中间用空格隔开
    for (size_t i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << result[i];
    }
    cout << endl;

    return 0;
}