#include <iostream>   // 用于cin、cout（输入输出）
#include <vector>     // 用于vector（迭代路径压缩时暂存路径）
using namespace std;

const int MAXN = 50005;
int parent_[MAXN];   // 并查集：每个结点的父亲
int rel_[MAXN];       // rel_[x]表示x与parent_[x]的“类别差”（模3意义下）
                       // 约定：设A=0,B=1,C=2，且A吃B、B吃C、C吃A
                       // rel_[x] = (type[x] - type[parent_[x]] + 3) % 3
                       // 于是对任意两个已经在同一集合的结点x,y：
                       //   若 (rel_[x]-rel_[y]+3)%3 == 0，表示x和y同类
                       //   若 (rel_[x]-rel_[y]+3)%3 == 2，表示x吃y
                       //   若 (rel_[x]-rel_[y]+3)%3 == 1，表示y吃x

// 查找x所在集合的根，同时用“路径压缩”把x到根路径上所有结点
// 的rel_值都更新为“相对于根”的关系（而不是相对于原来父亲的关系）
// 用迭代写法而非递归，避免链很长时递归深度过大导致栈溢出
int find(int x) {
    if (parent_[x] == x) return x;

    vector<int> nodes; // 记录从x到根路径上（不含根）经过的所有结点
    int t = x;
    while (parent_[t] != t) {
        nodes.push_back(t);
        t = parent_[t];
    }
    int root = t; // 此时t就是根结点

    // 从离根最近的结点开始，往回累加，算出每个结点相对于根的真实关系
    int cum = 0;
    for (int i = (int)nodes.size() - 1; i >= 0; i--) {
        cum = (cum + rel_[nodes[i]]) % 3; // 累加得到该结点相对于根的关系
        rel_[nodes[i]] = cum;             // 更新关系
        parent_[nodes[i]] = root;         // 直接挂到根下（路径压缩）
    }
    return root;
}

int main() {
    int n, k;
    cin >> n >> k;

    // 初始化并查集，每个动物一开始都是自己一个集合，与自己关系为0（同类）
    for (int i = 1; i <= n; i++) {
        parent_[i] = i;
        rel_[i] = 0;
    }

    int fakeCount = 0; // 假话计数

    for (int i = 0; i < k; i++) {
        int d, x, y;
        cin >> d >> x >> y;

        // 规则2：X或Y比N大，是假话
        if (x < 1 || x > n || y < 1 || y > n) {
            fakeCount++;
            continue;
        }

        // 规则3：当D=2时，若X==Y（表示X吃X），是假话
        if (d == 2 && x == y) {
            fakeCount++;
            continue;
        }

        int rx = find(x);
        int ry = find(y);

        // e是这句话所声称的、X与Y之间“类别差”应该满足的值
        // D=1（同类）对应差为0；D=2（X吃Y）对应差为2
        int e = (d == 1) ? 0 : 2;

        if (rx == ry) {
            // 已经在同一个集合中，可以直接检查是否与已知关系矛盾
            int diff = ((rel_[x] - rel_[y]) % 3 + 3) % 3;
            if (diff != e) {
                fakeCount++; // 与之前的真话冲突，判为假话
            }
            // 否则与已有关系一致，是真话，什么都不用做
        } else {
            // 不在同一个集合，这句话是新的、暂时认为是真的信息，进行合并
            // 需要把ry这棵树接到rx下面，并计算出rel_[ry]（ry相对于rx的关系）
            // 使得最终 x 与 y 的类别差恰好等于e
            int newRel = ((rel_[x] - rel_[y] - e) % 3 + 3) % 3;
            parent_[ry] = rx;
            rel_[ry] = newRel;
        }
    }

    cout << fakeCount << endl;

    return 0;
}