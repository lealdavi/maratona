#include <bits/stdc++.h>
using namespace std;

int main()
{
    char c;
    bool impossible = false;
    stack<char> s;
    while (cin.get(c))
    {
        if (c == '(')
            s.push(c);
        else if (c == ')' && !s.empty())
            s.pop();
        else if (c == ')' && s.empty())
            impossible = true;
        else if (c == '\n')
        {
            string answer =
                (s.empty() && !impossible) ? "correct" : "incorrect";
            cout << answer << endl;
            impossible = false;
            while (!s.empty())
                s.pop();
        }
    }
    return 0;
}
