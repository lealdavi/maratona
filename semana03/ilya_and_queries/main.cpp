#include <bits/stdc++.h>
using namespace std;

void count(string s, vector<int> &dp)
{
    for (int i = 0; i < s.size() - 1; i++)
    {
        dp[i + 1] = dp[i] + (s[i] == s[i + 1] ? 1 : 0);
    }
}

int main()
{
    int m, l_i, r_i;
    vector<int> dp;
    string s;

    cin >> s;

    cin >> m;

    dp.resize(s.size(), 0);

    dp[0] = 0;
    count(s, dp);

    while (m--)
    {
        cin >> l_i >> r_i;

        cout << dp[r_i - 1] - dp[l_i - 1] << endl;
    }

    return 0;
}
