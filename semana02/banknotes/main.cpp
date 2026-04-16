#include <bits/stdc++.h>
#include <cstdio>
using namespace std;

int main()
{
    // 1000000
    int n, div, value;
    vector<pair<int, int>> notas = {
        make_pair(100, 0), make_pair(50, 0), make_pair(20, 0), make_pair(10, 0),
        make_pair(5, 0),   make_pair(2, 0),  make_pair(1, 0)};
    string out;

    cin >> n;

    int idx = 0;
    for (int i = 0; i < 7; i++)
    {
        if (n >= notas[i].first)
        {
            idx = i;
            break;
        }
    }

    value = n;

    while (value)
    {
        if (value >= notas[idx].first)
        {
            value -= notas[idx].first;
            notas[idx].second++;
        }
        else
        {
            for (int i = idx; i < 7; i++)
            {
                if (value >= notas[i].first)
                {
                    idx = i;
                    break;
                }
            }
        }
    }

    cout << n << endl;

    for (auto nota : notas)
    {
        printf("%d nota(s) de R$ %d,00\n", nota.second, nota.first);
    }
}
