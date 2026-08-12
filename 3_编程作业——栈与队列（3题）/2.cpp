#include <iostream>     // 输入输出库
using namespace std;

int main() {
    int n;
    cin >> n;           // 输入元素个数
    long long dp[16];
    dp[0] = 1;          // 卡特兰数初始条件 C0=1

    for (int i = 1; i <= n; i++) {
        dp[i] = 0;      // 初始化当前结果

        for (int j = 0; j < i; j++) {
            dp[i] += dp[j] * dp[i - 1 - j];
            // 卡特兰递推公式：
            // Ci = Σ(Cj × Ci-j-1)
        }
    }

    cout << dp[n] << endl;  // 输出结果
    return 0;               // 程序结束
}