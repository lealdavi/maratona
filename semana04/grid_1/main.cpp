#include <bits/stdc++.h>
using namespace std;

int MOD = 1e9 + 7;

int main()
{
    int h, w;
    cin >> h >> w;
    vector<vector<char>> grid(h, vector<char>(w));

    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
            cin >> grid[i][j];
    }

    vector<vector<int>> dp(h + 1, vector<int>(w + 1, 0));
    dp[1][1] = 1;
    for (int i = 1; i <= h; i++)
    {
        for (int j = 1; j <= w; j++)
        {
            if (grid[i - 1][j - 1] == '#')
            {
                dp[i][j] = 0;
                continue;
            }

            if (i == 1 && j == 1)
                continue;

            dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % MOD;
        }
    }
    cout << dp[h][w] << endl;
    return 0;
}
