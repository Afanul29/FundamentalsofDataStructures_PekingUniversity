#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>   // 为了使用abs()

using namespace std;

// ==========================
// 判断两个单词是否相似
// 相似规则：
// 1. 删除一个字符
// 2. 插入一个字符
// 3. 替换一个字符
// ==========================
bool similar(string a, string b)
{
    int lenA = a.length();
    int lenB = b.length();

    // 长度相差超过1一定不相似
    if (abs(lenA - lenB) > 1)
        return false;

    // ==========================
    // 长度相同：判断是否只有一个字符不同（替换）
    // ==========================
    if (lenA == lenB)
    {
        int diff = 0;

        for (int i = 0; i < lenA; i++)
        {
            // 统计不同字符数量
            if (a[i] != b[i])
                diff++;

            // 超过一个字符不同
            if (diff > 1)
                return false;
        }

        // 必须刚好只有一个字符不同
        return diff == 1;
    }

    // ==========================
    // 保证a是较长字符串
    // ==========================
    if (lenA < lenB)
    {
        string temp = a;
        a = b;
        b = temp;

        lenA = a.length();
        lenB = b.length();
    }

    // ==========================
    // 判断删除/插入一个字符
    // ==========================
    int i = 0;
    int j = 0;
    bool skipped = false;

    while (i < lenA && j < lenB)
    {
        if (a[i] == b[j])
        {
            i++;
            j++;
        }
        else
        {
            // 已经跳过一次
            if (skipped)
                return false;

            skipped = true;
            i++; // 跳过较长字符串中的一个字符
        }
    }

    return true;
}

// ==========================
// 主函数
// ==========================
int main()
{
    // 保存词典中的所有单词
    vector<string> dictionary;
    string word;

    // ==========================
    // 读取词典
    // ==========================
    while (cin >> word)
    {
        if (word == "#")
            break;

        dictionary.push_back(word);
    }

    // ==========================
    // 读取需要检查的单词
    // ==========================
    while (cin >> word)
    {
        if (word == "#")
            break;

        bool correct = false;

        // ==========================
        // 判断是否完全一致
        // ==========================
        for (size_t i = 0; i < dictionary.size(); i++)
        {
            if (word == dictionary[i])
            {
                correct = true;
                break;
            }
        }

        // ==========================
        // 输出正确单词
        // ==========================
        if (correct)
        {
            cout << word << " is correct" << endl;
        }
        else
        {
            cout << word << ":";

            // ==========================
            // 查找所有相似单词
            // ==========================
            for (size_t i = 0; i < dictionary.size(); i++)
            {
                if (similar(word, dictionary[i]))
                {
                    cout << " " << dictionary[i];
                }
            }

            cout << endl;
        }
    }

    return 0;
}