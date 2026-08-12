#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

// 递归函数：根据中序序列和后序序列重建二叉树并输出前序序列
void buildPreorder(const vector<int>& in, int in_start, int in_end,
                   const vector<int>& post, int post_start, int post_end, bool& first) {
    if (in_start > in_end || post_start > post_end) return; // 递归终止条件

    int root_val = post[post_end]; // 后序序列的最后一个元素是当前子树的根节点
    
    if (!first) {
        cout << " "; // 数字之间用空格隔开
    }
    cout << root_val; // 输出根节点
    first = false;

    // 在中序序列中查找根节点的位置
    int root_index = in_start;
    while (root_index <= in_end && in[root_index] != root_val) {
        root_index++;
    }

    int left_size = root_index - in_start; // 左子树的节点数量

    // 递归重建左子树
    buildPreorder(in, in_start, root_index - 1, post, post_start, post_start + left_size - 1, first);
    // 递归重建右子树
    buildPreorder(in, root_index + 1, in_end, post, post_start + left_size, post_end - 1, first);
}

int main() {
    string line1, line2;
    // 读取多组测试数据（中序和后序序列）
    while (getline(cin, line1) && getline(cin, line2)) {
        if (line1.empty() || line2.empty()) break;

        stringstream ss1(line1), ss2(line2);
        vector<int> inorder, postorder;
        int val;

        while (ss1 >> val) inorder.push_back(val);   // 读取中序序列
        while (ss2 >> val) postorder.push_back(val); // 读取后序序列

        bool first = true;
        buildPreorder(inorder, 0, inorder.size() - 1, postorder, 0, postorder.size() - 1, first);
        cout << endl; // 每组结果换行
    }
    return 0;
}