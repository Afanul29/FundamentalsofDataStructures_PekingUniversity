#include <iostream>
#include <map>
using namespace std;
int main() {
    int n;
    cin >> n; // 输入测试数据组数
    while (n--) {// key：幂数，value：系数
        map<int, int> poly;// 每组有两个多项式
        for (int i = 0; i < 2; i++) {
            int coef, exp;// 读取“系数 幂数”整数对
            while (cin >> coef >> exp) { // 幂数小于0表示结束
                if (exp < 0)
                    break;// 相同幂数的系数相加
                poly[exp] += coef;
            }
        }
        bool first = true;// 从高次幂到低次幂输出
        map<int, int>::reverse_iterator it;
        for (it = poly.rbegin(); it != poly.rend(); ++it) { // 系数为0时不输出
            if (it->second == 0)
                continue;
            if (!first)
                cout << " ";
            cout << "[ "
                 << it->second
                 << " "
                 << it->first
                 << " ]";
            first = false;
        }
        cout << endl;
    }
    return 0;
}