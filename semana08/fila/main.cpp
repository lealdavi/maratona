#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, data;
    vector<int> entraram;
    unordered_set<int> sairam;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> data;
        entraram.push_back(data);
    }

    cin >> m;
    for (int i = 0; i < m; i++)
    {
        cin >> data;
        sairam.insert(data);
    }

    bool first = true;
    for (auto i : entraram)
    {
        if (sairam.find(i) == sairam.end())
        {
            if (!first)
                cout << " " << i;
            else
            {
                cout << i;
                first = false;
            }
        }
    }
    cout << endl;
}
