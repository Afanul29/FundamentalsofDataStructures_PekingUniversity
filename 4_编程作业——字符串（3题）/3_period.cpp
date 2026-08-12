#include <iostream>
#include <string>

using namespace std;

// 保存Next数组
int Next[1000005];
// ==================================================
// 使用KMP算法构造Next数组
// Next[i]表示模式串前i个字符的最长相同前后缀长度
// ==================================================
void getNext(string s)
{
    int n = s.length();
    // Next[0]初始化为0
    Next[0] = 0;
    // j表示最长公共前后缀长度
    int j = 0;
    // 从第二个字符开始计算
    for (int i = 1; i < n; i++)
    {
        // 若失配则不断回退
        while (j > 0 && s[i] != s[j])
        {
            j = Next[j - 1];
        }
        // 若匹配成功
        if (s[i] == s[j])
        {
            j++;
        }
        // 保存当前位置Next值
        Next[i] = j;
    }
}
// ==========================================
// 主函数将在下一部分继续
// ==========================================
int main()
{
        int n;
    int tc = 1;
    // ==========================
    // 连续读取测试数据
    // ==========================
    while (cin >> n)
    {
        // 输入0表示结束
        if (n == 0)
            break;
        string s;
        cin >> s;
        // 构造Next数组
        getNext(s);
        // 输出测试编号
        cout << "Test case #" << tc << endl;
        // ==========================
        // 枚举每一个前缀
        // ==========================
        for (int i = 2; i <= n; i++)
        {
            // 当前前缀最长公共前后缀长度
            int len = Next[i - 1];
            // 最短循环节长度
            int period = i - len;
            // 判断是否存在循环节
            if (len > 0 && i % period == 0)
            {
                // 重复次数
                int k = i / period;
                // 只有重复次数大于1才输出
                if (k > 1)
                {
                    cout << i << " " << k << endl;
                }
            }
        }
        // 每组数据输出一个空行
        cout << endl;
        tc++;
    }
    return 0;
}