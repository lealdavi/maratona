#include <bits/stdc++.h>
using namespace std;

vector<long> dp(1000001, LONG_MAX / 2);

void cut(long target, vector<long> &sizes)
{
    fill(dp.begin(), dp.begin() + target + 1, LONG_MAX / 2);
    dp[0] = 0;

    for (long x = 1; x <= target; x++)
    {
        for (auto s : sizes)
        {
            if (s <= x && dp[x - s] != LONG_MAX / 2)
                dp[x] = min(dp[x], dp[x - s] + 1);
        }
    }
}

int main()
{
    int n, t;
    long m, data;
    vector<long> sizes;

    cin >> t;

    while (t--)
    {
        cin >> n >> m;
        while (n--)
        {
            cin >> data;
            sizes.push_back(data);
        }
        cut(m, sizes);

        while (!sizes.empty())
            sizes.pop_back();

        cout << dp[m] << endl;
    }

    return 0;
}
