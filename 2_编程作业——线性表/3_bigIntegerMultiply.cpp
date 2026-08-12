#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    string a, b;// 输入两个大整数
    cin >> a >> b;
    int n = a.size();
    int m = b.size();// 结果最多有 n+m 位
    vector<int> ans(n + m, 0);// 从最低位开始逐位相乘
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = m - 1; j >= 0; j--)
        { // 字符转数字
            int x = a[i] - '0';
            int y = b[j] - '0'; // 将乘积累加到对应位置
            ans[i + j + 1] += x * y;
        }
    }
    // 处理进位
    for (int i = n + m - 1; i > 0; i--)
    {
        ans[i - 1] += ans[i] / 10;
        ans[i] %= 10;
    }
    int i = 0;
    // 去掉前导0
    while (i < n + m - 1 && ans[i] == 0)
    {
        i++;
    }
    // 输出最终结果
    for (; i < n + m; i++)
    {
        cout << ans[i];
    }
    cout << endl;
    return 0;
}