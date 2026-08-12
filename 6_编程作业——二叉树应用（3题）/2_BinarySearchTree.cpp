#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// 二叉搜索树结点
struct Node
{
    int data;          // 结点数据
    Node *left;        // 左孩子
    Node *right;       // 右孩子

    Node(int x)
    {
        data = x;
        left = NULL;
        right = NULL;
    }
};

// 插入结点到二叉搜索树
Node* insert(Node *root, int x)
{
    if (root == NULL)
        return new Node(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);
    // 如果相等，忽略重复数据

    return root;
}

// 前序遍历
void preorder(Node *root, bool &first)
{
    if (root == NULL)
        return;

    if (!first)
        cout << " ";
    cout << root->data;
    first = false;

    preorder(root->left, first);
    preorder(root->right, first);
}

int main()
{
    Node *root = NULL;

    string line;
    getline(cin, line);

    stringstream ss(line);
    int x;

    while (ss >> x)
    {
        root = insert(root, x);
    }

    bool first = true;
    preorder(root, first);

    return 0;
}