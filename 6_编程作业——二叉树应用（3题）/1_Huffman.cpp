#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;                       // 输入叶子结点个数

    // 创建最小堆（优先队列）
    priority_queue<int, vector<int>, greater<int> > minHeap;

    // 读取每个叶子结点的权值
    for (int i = 0; i < n; i++)
    {
        int w;
        cin >> w;
        minHeap.push(w);            // 将权值加入最小堆
    }

    int sum = 0;                    // 保存最小带权路径长度

    // Huffman树构造过程
    while (minHeap.size() > 1)
    {
        int a = minHeap.top();      // 取出最小权值
        minHeap.pop();

        int b = minHeap.top();      // 取出次小权值
        minHeap.pop();

        int parent = a + b;         // 合并生成父结点

        sum += parent;              // 累加带权路径长度

        minHeap.push(parent);       // 父结点重新放入最小堆
    }

    cout << sum << endl;            // 输出最小带权路径长度

    return 0;
}