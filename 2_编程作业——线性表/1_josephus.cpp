#include <iostream>
using namespace std;
int main()
{
    int n, m; // 输入猴子的数量和报数上限
    cin >> n >> m;// f(1)=0，表示只剩一个猴子时的位置
    int ans = 0;// 利用约瑟夫递推公式： // f(i)=(f(i-1)+m)%i
    for (int i = 2; i <= n; i++)
    {
        ans = (ans + m) % i;
    }// 编号从1开始，因此最后加1
    cout << ans + 1 << endl;
    return 0;
}