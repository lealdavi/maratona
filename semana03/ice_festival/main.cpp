#include <bits/stdc++.h>
using namespace std;

long cut(long target, vector<long> sizes, vector<long> &minimuns)
{
    long min = 1000010, candidate = 0;
    if (minimuns[target] != -1)
        return minimuns[target];
    else if (target < 0)
        return LONG_MAX / 2;
    else
    {
        for (auto x : sizes)
        {
            if (target - x >= 0)
            {
                candidate = cut(target - x, sizes, minimuns);
                if (candidate < min)
                    min = candidate;
            }
        }
        return minimuns[target] = 1 + min;
    }
}

int main()
{
    int n, t;
    long m, data;
    vector<long> v, minimuns;

    minimuns.resize(1000001, -1);

    cin >> t;

    while (t--)
    {
        cin >> n >> m;
        minimuns[0] = 0;
        while (n--)
        {
            cin >> data;
            v.push_back(data);
        }

        for (auto x : v)
        {
            minimuns[x] = 1;
        }
        cout << cut(m, v, minimuns) << endl;

        while (!v.empty())
            v.pop_back();
        for (long i = 0; i < minimuns.size(); i++)
            minimuns[i] = -1;
    }
}
