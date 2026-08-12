#include <iostream>
#include <sstream>
#include <string>
#include <map>

using namespace std;

// 保存数字单词对应的数值
map<string, int> number;

// 将一行英文数字转换为整数
int convert(string line)
{
    // 判断是否为负数
    bool negative = false;

    // 当前段（百万以内）的值
    int current = 0;

    // 最终结果
    int result = 0;

    // 使用字符串流读取每一个单词
    stringstream ss(line);

    string word;

    while (ss >> word)
    {
        // 判断负号
        if (word == "negative")
        {
            negative = true;
        }
        // 百万
        else if (word == "million")
        {
            result += current * 1000000;
            current = 0;
        }
        // 千
        else if (word == "thousand")
        {
            result += current * 1000;
            current = 0;
        }
        // 百
        else if (word == "hundred")
        {
            current *= 100;
        }
        // 普通数字
        else
        {
            current += number[word];
        }
    }

    // 加上最后剩余部分
    result += current;

    // 若为负数则返回负值
    if (negative)
        result = -result;

    return result;
}

int main()
{
    // 初始化数字对应关系
    number["zero"] = 0;
    number["one"] = 1;
    number["two"] = 2;
    number["three"] = 3;
    number["four"] = 4;
    number["five"] = 5;
    number["six"] = 6;
    number["seven"] = 7;
    number["eight"] = 8;
    number["nine"] = 9;

    number["ten"] = 10;
    number["eleven"] = 11;
    number["twelve"] = 12;
    number["thirteen"] = 13;
    number["fourteen"] = 14;
    number["fifteen"] = 15;
    number["sixteen"] = 16;
    number["seventeen"] = 17;
    number["eighteen"] = 18;
    number["nineteen"] = 19;

    number["twenty"] = 20;
    number["thirty"] = 30;
    number["forty"] = 40;
    number["fifty"] = 50;
    number["sixty"] = 60;
    number["seventy"] = 70;
    number["eighty"] = 80;
    number["ninety"] = 90;

    string line;

    // 连续读取每一行输入
    while (getline(cin, line))
    {
        // 空行表示输入结束
        if (line.length() == 0)
            break;

        cout << convert(line) << endl;
    }

    return 0;
}