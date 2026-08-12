#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 二叉树节点
struct Node {
    char data;          // 节点数据
    Node *left;         // 左孩子
    Node *right;        // 右孩子

    Node(char c) {
        data = c;
        left = NULL;
        right = NULL;
    }
};

// 保存每层最后出现的节点
struct LevelInfo {
    Node *node;         // 当前层最后一个节点
    bool leftMissing;   // 是否已经出现'*'，表示左孩子为空
};

vector<LevelInfo> level(105);

// 前序遍历
void preorder(Node *root) {
    if (root == NULL) return;
    cout << root->data;
    preorder(root->left);
    preorder(root->right);
}

// 后序遍历
void postorder(Node *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data;
}

// 中序遍历
void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data;
    inorder(root->right);
}

int main() {

    int T;
    cin >> T;
    cin.ignore();

    while (T--) {

        // 初始化每层信息
        for (int i = 0; i < 105; i++) {
            level[i].node = NULL;
            level[i].leftMissing = false;
        }

        Node *root = NULL;
        string s;

        while (getline(cin, s)) {

            if (s == "0")
                break;

            // 计算层数
            int dep = 0;
            while (dep < (int)s.size() && s[dep] == '-')
                dep++;

            char ch = s[dep];

            // '*' 表示没有左孩子
            if (ch == '*') {

                if (dep > 0 && level[dep - 1].node != NULL)
                    level[dep - 1].leftMissing = true;

                continue;
            }

            Node *cur = new Node(ch);

            if (dep == 0) {
                // 根节点
                root = cur;
            }
            else {

                Node *parent = level[dep - 1].node;

                if (level[dep - 1].leftMissing) {
                    // 左孩子为空，因此当前节点为右孩子
                    parent->right = cur;
                    level[dep - 1].leftMissing = false;
                }
                else {
                    // 默认连接左孩子
                    if (parent->left == NULL)
                        parent->left = cur;
                    else
                        parent->right = cur;
                }
            }

            // 更新当前层最后节点
            level[dep].node = cur;

            // 新节点默认没有出现'*'
            level[dep].leftMissing = false;
        }

        preorder(root);
        cout << endl;

        postorder(root);
        cout << endl;

        inorder(root);
        cout << endl;

        if (T)
            cout << endl;
    }

    return 0;
}