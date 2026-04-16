#include <bits/stdc++.h>
using namespace std;

bool compare(pair<int, int> a, pair<int, int> b)
{
    bool menor = a.second < b.second;
    if (!menor)
        menor = a.first < b.second;

    return menor;
}
int main()
{
    // ascii value, freq
    int freq[96] = {0};

    char c = 0;

    vector<pair<int, int>> v;

    while (cin.get(c))
    {
        if (c == '\n')
        {
            for (int i = 32; i < 128; i++)
            {
                if (freq[i - 32] > 0)
                    v.push_back({i, freq[i - 32]});
            }
            sort(v.begin(), v.end(), *compare);

            for (auto &it : v)
            {
                cout << (int)it.first << " " << it.second << endl;
            }
            while (!v.empty())
                v.pop_back();
            memset(freq, 0, sizeof(freq));
            cout << "\n";
        }
        else if (c != ' ' && c != '\r')
            freq[c - 32]++;
    }
    for (int i = 32; i < 128; i++)
    {
        if (freq[i - 32] > 0)
            v.push_back({i, freq[i - 32]});
    }
    sort(v.begin(), v.end(), *compare);

    for (auto &it : v)
    {
        cout << (int)it.first << " " << it.second << endl;
    }
    while (!v.empty())
        v.pop_back();
    memset(freq, 0, sizeof(freq));
}
