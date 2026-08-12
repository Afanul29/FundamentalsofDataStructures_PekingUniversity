#include <iostream>     // 输入输出库
#include <string>       // 字符串库
using namespace std;

int main() {
    int n;
    cin >> n;           // 输入字符串数量
    cin.ignore();       // 清除输入缓冲区中的换行符

    for (int i = 0; i < n; i++) {
        string s;
        getline(cin, s);    // 读取整行字符串

        for (int j = 0; j < s.length(); j++) {

            if (s[j] >= 'a' && s[j] <= 'y')
                s[j]++;     // 小写字母向后移动一位

            else if (s[j] == 'z')
                s[j] = 'a'; // z变成a

            else if (s[j] >= 'A' && s[j] <= 'Y')
                s[j]++;     // 大写字母向后移动一位

            else if (s[j] == 'Z')
                s[j] = 'A'; // Z变成A
        }
        cout << s << endl;  // 输出加密后的字符串
    }
    return 0;               // 程序结束
}