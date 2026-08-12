#include <iostream>     // 输入输出库
#include <string>       // 字符串处理
#include <map>          // 映射容器
#include <stack>        // 栈容器
#include <cstdlib>      // rand函数
#include <ctime>        // time函数

using namespace std;
map<char,long long> val;    // 保存变量对应的随机值
long long calc(long long a,
               long long b,
               char op)
{
    if(op=='+') return a+b; // 加法运算
    if(op=='-') return a-b; // 减法运算
    return a*b;             // 乘法运算
}
long long evaluate(string s)
{
    stack<long long> num;   // 数字栈
    stack<char> op;         // 运算符栈

    for(int i=0;i<s.size();i++)
    {
        char c=s[i];
        if(c==' '||c=='\t')
            continue;       // 忽略空格和Tab
        if(c=='(')
        {
            op.push(c);     // 左括号直接入栈
        }
        else if(isdigit(c))
        {
            num.push(c-'0'); // 数字入栈
        }
        else if(isalpha(c))
        {
            num.push(val[c]); // 变量替换成随机值
        }
        else if(c==')')
        {
            while(op.top()!='(')
            {
                long long b=num.top();
                num.pop();

                long long a=num.top();
                num.pop();

                char t=op.top();
                op.pop();

                num.push(calc(a,b,t));
                // 计算括号中的表达式
            }
            op.pop();       // 弹出左括号
        }
        else
        {
            // 所有运算符优先级相同
            while(!op.empty()
                  && op.top()!='(')
            {
                long long b=num.top();
                num.pop();
                long long a=num.top();
                num.pop();
                char t=op.top();
                op.pop();
                num.push(calc(a,b,t));
            }
            op.push(c);     // 当前运算符入栈
        }
    }
    while(!op.empty())
    {
        long long b=num.top();
        num.pop();
        long long a=num.top();
        num.pop();
        char t=op.top();
        op.pop();
        num.push(calc(a,b,t));
        // 计算剩余表达式
    }

    return num.top();       // 返回最终结果
}
int main()
{
    srand(time(NULL));      // 初始化随机种子

    int T;
    cin >> T;               // 输入测试数据组数
    cin.ignore();
    while(T--)
    {
        string a,b;
        getline(cin,a);     // 输入第一个表达式
        getline(cin,b);     // 输入第二个表达式
        bool same=true;

        for(int k=0;k<20;k++)
        {
            val.clear();
            for(char c='a';c<='z';c++)
                val[c]=rand()%1000+1;
                // 给小写变量随机赋值

            for(char c='A';c<='Z';c++)
                val[c]=rand()%1000+1;
                // 给大写变量随机赋值
            long long x=evaluate(a);
            long long y=evaluate(b);
            if(x!=y)
            {
                same=false; // 发现结果不同
                break;
            }
        }
        if(same)
            cout<<"YES"<<endl; // 两表达式等价
        else
            cout<<"NO"<<endl;  // 两表达式不等价
    }
    return 0;                  // 程序结束
}