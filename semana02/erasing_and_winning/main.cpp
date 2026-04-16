#include <bits/stdc++.h>
using namespace std;

bool full(int i, int n, int d) { return i >= (n - d); }

int main()
{
    int n, d, x_i;
    string x;
    stack<int> s;

    while (cin >> n >> d)
    {
        if (n == 0 && d == 0)
        {
            return 0;
        }
        cin >> x;
        for (auto c : x)
        {
            x_i = c - 48;

            while (!s.empty() && x_i > s.top() && d > 0)
            {
                s.pop();
                d--;
            }
            s.push(x_i);
        }

        while (!s.empty() && d > 0)
        {
            s.pop();
            d--;
        }
        // // naive approach 1: sort and cout n - d
        // // does not respect the original order of each digit
        // sort(v.begin(), v.end(), greater<int>());
        //
        // int range = n - d;
        //
        // for (int i = 0; i < range; i++)
        // {
        //     cout << v[i];
        // }
        // cout << '\n';
        //
        //
        // solution 2: two vectors, and left shift
        // TLE
        // auto it = v.begin();
        // int i = 0;
        // while (i < v.size())
        // {
        //     if (full(i, n, d))
        //     {
        //         bool changed = false;
        //
        //         for (int j = 0; j < n - d - 1; j++)
        //         {
        //             if (s.at(j) < s.at(j + 1))
        //             {
        //                 for (int k = j; k < n - d - 1; k++)
        //                     s.at(k) = s.at(k + 1);
        //                 changed = true;
        //
        //                 break;
        //             }
        //         }
        //
        //         if (changed || v.at(i) > s.at(s.size() - 1))
        //             s.at(s.size() - 1) = v.at(i);
        //     }
        //     else
        //         s.at(i) = v.at(i);
        //     i++;
        // }
        //
        // for (int x : s)
        //     cout << x;
        // cout << '\n';
        //
        // while (!v.empty())
        // {
        //     v.pop_back();
        // }
        stack<int> temp;
        while (!s.empty())
        {
            temp.push(s.top());
            s.pop();
        }
        while (!temp.empty())
        {
            cout << temp.top();
            temp.pop();
        }
        cout << endl;
    }
}
