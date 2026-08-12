#include <iostream>   // cin, cout
#include <string>     // string
#include <vector>     // vector
#include <algorithm>  // max
using namespace std;

// 表达式树节点结构体
struct Node {
    char val;      // 变量名或运算符
    Node* left;    // 左孩子
    Node* right;   // 右孩子
    Node(char v) : val(v), left(NULL), right(NULL) {}
};

string expr;   // 中缀表达式字符串
int idx;       // 当前解析到的位置

// 函数声明（递归下降分析法）
Node* parseExpr();
Node* parseTerm();
Node* parseFactor();

// 解析表达式：处理加减运算（优先级最低）
Node* parseExpr() {
    Node* left = parseTerm();
    while (idx < (int)expr.size() && (expr[idx] == '+' || expr[idx] == '-')) {
        char op = expr[idx];
        idx++;
        Node* right = parseTerm();
        Node* node = new Node(op);
        node->left = left;
        node->right = right;
        left = node; // 保证左结合
    }
    return left;
}

// 解析项：处理乘除运算（优先级较高）
Node* parseTerm() {
    Node* left = parseFactor();
    while (idx < (int)expr.size() && (expr[idx] == '*' || expr[idx] == '/')) {
        char op = expr[idx];
        idx++;
        Node* right = parseFactor();
        Node* node = new Node(op);
        node->left = left;
        node->right = right;
        left = node;
    }
    return left;
}

// 解析因子：变量或者带括号的子表达式
Node* parseFactor() {
    if (expr[idx] == '(') {
        idx++; // 跳过左括号
        Node* node = parseExpr();
        idx++; // 跳过右括号
        return node;
    } else {
        Node* node = new Node(expr[idx]); // 变量叶子节点
        idx++;
        return node;
    }
}

// 后序遍历，得到逆波兰表达式（后缀表达式）
void postOrder(Node* root, string& result) {
    if (root == NULL) return;
    postOrder(root->left, result);
    postOrder(root->right, result);
    result += root->val;
}

// 求树的高度（层数，从1开始计数）
int getHeight(Node* root) {
    if (root == NULL) return 0;
    return max(getHeight(root->left), getHeight(root->right)) + 1;
}

// 根据变量的值，递归求出表达式树的值（除法为整除）
int evaluate(Node* root, int val[]) {
    if (root->left == NULL && root->right == NULL) {
        // 叶子节点，代表一个变量
        return val[root->val - 'a'];
    }
    int leftVal = evaluate(root->left, val);
    int rightVal = evaluate(root->right, val);
    switch (root->val) {
        case '+': return leftVal + rightVal;
        case '-': return leftVal - rightVal;
        case '*': return leftVal * rightVal;
        case '/': return leftVal / rightVal; // 整除运算，舍去小数部分
    }
    return 0;
}

vector<string> grid; // 用于存放图形化输出的字符网格

// 递归确定每个节点在网格中的位置，并画出连接用的斜线
// depth: 当前节点所在的行号（从0开始，每往下一层增加2行）
// lo, hi: 当前节点在本层可占据的横坐标范围（含端点）
void dfs(Node* root, int depth, int lo, int hi) {
    if (root == NULL) return;
    int mid = (lo + hi) / 2;      // 当前节点放在范围的正中间
    grid[depth][mid] = root->val; // 把节点字符填入网格

    if (root->left != NULL) {
        grid[depth + 1][mid - 1] = '/';  // 左孩子用 '/' 连接，位置偏左一格
    }
    if (root->right != NULL) {
        grid[depth + 1][mid + 1] = '\\'; // 右孩子用 '\' 连接，位置偏右一格
    }

    // 递归处理左右子树，范围各占一半
    dfs(root->left, depth + 2, lo, mid - 1);
    dfs(root->right, depth + 2, mid + 1, hi);
}

int main() {
    //  读入中缀表达式并建树 
    cin >> expr;
    idx = 0;
    Node* root = parseExpr();

    //  第一部分：输出逆波兰式（后序遍历结果） 
    string postfix = "";
    postOrder(root, postfix);
    cout << postfix << endl;

    //  第二部分：输出表达式树的图形化表示 
    int h = getHeight(root);      // 树的高度（层数）
    int width = (1 << h) - 1;     // 最底层满二叉树的宽度 2^h - 1
    int rows = 2 * h - 1;         // 图形总行数

    grid.assign(rows, string(width, ' ')); // 初始化网格，全部填空格
    dfs(root, 0, 0, width - 1);            // 从根节点开始布局

    for (int i = 0; i < rows; i++) {
        // 去掉每一行末尾多余的空格
        int lastNonSpace = (int)grid[i].size() - 1;
        while (lastNonSpace >= 0 && grid[i][lastNonSpace] == ' ') lastNonSpace--;
        cout << grid[i].substr(0, lastNonSpace + 1) << endl;
    }

    // 第三部分：读入变量的值并求表达式结果
    int n;
    cin >> n;
    int val[26] = {0};
    for (int i = 0; i < n; i++) {
        char c;
        int v;
        cin >> c >> v;
        val[c - 'a'] = v;
    }

    cout << evaluate(root, val) << endl;

    return 0;
}