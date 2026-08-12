#include <iostream>   // 用于标准输入输出 cin, cout
#include <cstring>    // 用于 memset 初始化数组
#include <cmath>      // 用于 floor 函数，取Nemo坐标所在的格子
#include <deque>      // 用于双端队列 deque，实现01BFS
#include <climits>    // 用于 INT_MAX 表示不可达的初始距离
using namespace std;

const int MAXC = 205; // 坐标范围[1,199]，留有余量，网格大小取205

bool hwall[MAXC][MAXC];
bool vwall[MAXC][MAXC];
bool hdoor[MAXC][MAXC];
bool vdoor[MAXC][MAXC];

int dist_[MAXC][MAXC];

int main() {
    int M, N;
    while (cin >> M >> N) {
        if (M == -1 && N == -1) break;

        memset(hwall, 0, sizeof(hwall));
        memset(vwall, 0, sizeof(vwall));
        memset(hdoor, 0, sizeof(hdoor));
        memset(vdoor, 0, sizeof(vdoor));

        for (int i = 0; i < M; i++) {
            int x, y, d, t;
            cin >> x >> y >> d >> t;
            if (d == 0) {
                for (int k = 0; k < t; k++) hwall[x + k][y] = true;
            } else {
                for (int k = 0; k < t; k++) vwall[x][y + k] = true;
            }
        }

        for (int i = 0; i < N; i++) {
            int x, y, d;
            cin >> x >> y >> d;
            if (d == 0) hdoor[x][y] = true;
            else vdoor[x][y] = true;
        }

        double f1, f2;
        cin >> f1 >> f2;
        int tx = (int)floor(f1);
        int ty = (int)floor(f2);

        // 重要修正：Nemo坐标未必落在[1,199]范围内（大海是开放的），
        // 迷宫外的区域完全无墙（任意两格间移动代价都为0），
        // 因此把过大的坐标钳制到刚好超出墙体范围的格子不会影响答案，
        // 同时避免数组越界。
        if (tx > MAXC - 2) tx = MAXC - 2;
        if (ty > MAXC - 2) ty = MAXC - 2;
        if (tx < 0) tx = 0;
        if (ty < 0) ty = 0;

        for (int i = 0; i < MAXC; i++)
            for (int j = 0; j < MAXC; j++)
                dist_[i][j] = INT_MAX;

        deque<pair<int,int> > dq;
        dist_[0][0] = 0;
        dq.push_back(make_pair(0, 0));

        while (!dq.empty()) {
            pair<int,int> cur = dq.front();
            dq.pop_front();
            int cx = cur.first;
            int cy = cur.second;
            int cd = dist_[cx][cy];

            if (cx + 1 < MAXC) {
                bool blocked = vwall[cx + 1][cy] && !vdoor[cx + 1][cy];
                if (!blocked) {
                    int w = vwall[cx + 1][cy] ? 1 : 0;
                    if (cd + w < dist_[cx + 1][cy]) {
                        dist_[cx + 1][cy] = cd + w;
                        if (w == 0) dq.push_front(make_pair(cx + 1, cy));
                        else dq.push_back(make_pair(cx + 1, cy));
                    }
                }
            }
            if (cx - 1 >= 0) {
                bool blocked = vwall[cx][cy] && !vdoor[cx][cy];
                if (!blocked) {
                    int w = vwall[cx][cy] ? 1 : 0;
                    if (cd + w < dist_[cx - 1][cy]) {
                        dist_[cx - 1][cy] = cd + w;
                        if (w == 0) dq.push_front(make_pair(cx - 1, cy));
                        else dq.push_back(make_pair(cx - 1, cy));
                    }
                }
            }
            if (cy + 1 < MAXC) {
                bool blocked = hwall[cx][cy + 1] && !hdoor[cx][cy + 1];
                if (!blocked) {
                    int w = hwall[cx][cy + 1] ? 1 : 0;
                    if (cd + w < dist_[cx][cy + 1]) {
                        dist_[cx][cy + 1] = cd + w;
                        if (w == 0) dq.push_front(make_pair(cx, cy + 1));
                        else dq.push_back(make_pair(cx, cy + 1));
                    }
                }
            }
            if (cy - 1 >= 0) {
                bool blocked = hwall[cx][cy] && !hdoor[cx][cy];
                if (!blocked) {
                    int w = hwall[cx][cy] ? 1 : 0;
                    if (cd + w < dist_[cx][cy - 1]) {
                        dist_[cx][cy - 1] = cd + w;
                        if (w == 0) dq.push_front(make_pair(cx, cy - 1));
                        else dq.push_back(make_pair(cx, cy - 1));
                    }
                }
            }
        }

        if (dist_[tx][ty] == INT_MAX) cout << -1 << "\n";
        else cout << dist_[tx][ty] << "\n";
    }

    return 0;
}