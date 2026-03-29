#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    string in;
    char c;
    set<string> s;

    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        while (1)
        {
            cin.get(c);
            if (c == ' ')
            {
                s.insert(in);
                in.clear();
            }
            else if (c == '\n')
            {
                s.insert(in);
                bool first = true;
                for (auto it : s)
                {
                    if (!first)
                        cout << " ";
                    cout << it;
                    first = false;
                }
                cout << "\n";
                in.clear();
                s.clear();

                break;
            }
            else
                in += c;
        }
    }
}
