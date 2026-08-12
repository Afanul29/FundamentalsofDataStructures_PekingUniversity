#include <iostream>    // 用于标准输入输出 cin, cout
#include <string>      // 用于字符串 string 类型
#include <vector>      // 用于动态数组 vector
#include <map>         // 用于地点名称到编号的映射 map
using namespace std;

const int MAXN = 35;         // 地点数量上限（题目P<=30）
const long long INF = 1e15;  // 表示不可达的极大值

int P, Q, R;                     // P个地点，Q条道路，R次查询
long long dist_[MAXN][MAXN];     // dist_[i][j]：i到j的最短距离
int nextHop[MAXN][MAXN];         // nextHop[i][j]：从i到j最短路径上，i的下一跳结点编号
string names[MAXN];              // names[i]：编号为i的地点名称
map<string,int> nameToId;        // 地点名称 -> 编号 的映射

int main() {
    ios::sync_with_stdio(false); // 加快输入输出速度
    cin.tie(NULL);

    cin >> P;
    for (int i = 0; i < P; i++) {
        cin >> names[i];
        nameToId[names[i]] = i; // 建立名称到编号的映射
    }

    // 初始化距离矩阵：自身到自身为0，其余为无穷大（不可达）
    for (int i = 0; i < P; i++) {
        for (int j = 0; j < P; j++) {
            if (i == j) {
                dist_[i][j] = 0;
                nextHop[i][j] = i;
            } else {
                dist_[i][j] = INF;
                nextHop[i][j] = -1; // -1表示暂时不可达，无下一跳
            }
        }
    }

    cin >> Q;
    for (int i = 0; i < Q; i++) {
        string a, b;
        long long w;
        cin >> a >> b >> w;
        int u = nameToId[a];
        int v = nameToId[b];
        // 道路为双向道路；如果两点间有多条道路，取距离最小的一条
        if (w < dist_[u][v]) {
            dist_[u][v] = w;
            dist_[v][u] = w;
            nextHop[u][v] = v;
            nextHop[v][u] = u;
        }
    }

    // 标准 Floyd-Warshall 算法，求任意两点间的最短距离，并记录路径
    // 只在找到严格更短的路径时才更新，逻辑简单、不存在死循环风险
    for (int k = 0; k < P; k++) {
        for (int i = 0; i < P; i++) {
            if (dist_[i][k] >= INF) continue; // 剪枝：i到k不可达，跳过
            for (int j = 0; j < P; j++) {
                if (dist_[i][k] + dist_[k][j] < dist_[i][j]) {
                    dist_[i][j] = dist_[i][k] + dist_[k][j];
                    nextHop[i][j] = nextHop[i][k]; // 走i到j要先经过k，所以下一跳与i到k的下一跳相同
                }
            }
        }
    }

    cin >> R;
    for (int q = 0; q < R; q++) {
        string a, b;
        cin >> a >> b;
        int u = nameToId[a];
        int v = nameToId[b];

        // 从u出发，沿着nextHop记录的下一跳，逐步走到v，边走边输出
        cout << names[u];
        int cur = u;
        while (cur != v) {
            int nxt = nextHop[cur][v];
            if (nxt == -1) break; // 安全保护：理论上题目保证连通，不会触发
            long long w = dist_[cur][nxt];
            cout << "->(" << w << ")->" << names[nxt];
            cur = nxt;
        }
        cout << "\n";
    }

    return 0;
}