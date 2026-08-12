#include <iostream>   // 用于标准输入输出 cin, cout
#include <vector>     // 用于邻接表存储图 vector
#include <queue>      // 用于优先队列 priority_queue，保证每次取出编号最小的顶点
using namespace std;

int main() {
    int v, a; // v个顶点，a条弧（有向边）
    cin >> v >> a;

    vector<vector<int> > adj(v + 1); // 邻接表，adj[u]存放u能直接到达的顶点
    vector<int> indeg(v + 1, 0);     // 每个顶点的入度

    for (int i = 0; i < a; i++) {
        int x, y;
        cin >> x >> y; // 弧 x -> y
        adj[x].push_back(y);
        indeg[y]++;    // y的入度加1
    }

    // 使用小顶堆（优先队列），每次都优先弹出编号最小的、入度为0的顶点
    // 这样保证了“同等条件下，编号小的顶点在前”的要求
    priority_queue<int, vector<int>, greater<int> > pq;

    for (int i = 1; i <= v; i++) {
        if (indeg[i] == 0) {
            pq.push(i); // 一开始入度为0的顶点先加入队列
        }
    }

    vector<int> result; // 存放拓扑排序结果

    while (!pq.empty()) {
        int cur = pq.top(); // 取出当前编号最小的可用顶点
        pq.pop();
        result.push_back(cur);

        // 遍历cur的所有邻接顶点，将其入度减1
        for (size_t i = 0; i < adj[cur].size(); i++) {
            int nxt = adj[cur][i];
            indeg[nxt]--;
            if (indeg[nxt] == 0) {
                pq.push(nxt); // 入度变为0时，加入队列等待处理
            }
        }
    }

    // 按要求输出，每个顶点前加字母'v'，之间用空格隔开
    for (size_t i = 0; i < result.size(); i++) {
        if (i > 0) cout << " ";
        cout << "v" << result[i];
    }
    cout << endl;

    return 0;
}