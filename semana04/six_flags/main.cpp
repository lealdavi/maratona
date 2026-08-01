#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, t, duration, score, h = 1;
    vector<int> dp(602, 0);
    vector<int> durations(101, 0);
    vector<int> scores(101, 0);

    while (1)
    {
        cin >> n >> t;

        if (n == 0)
            return 0;
        for (int i = 0; i < n; i++)
            cin >> durations[i] >> scores[i];

        for (int i = n - 1; i >= 0; i--)
        {
            for (int j = 1; j <= t; j++)
            {
                int take = 0;
                if (j - durations[i] >= 0)
                    take = scores[i] + dp[j - durations[i]];
                int no_take = dp[j];
                dp[j] = max(take, no_take);
            }
        }
        cout << "Instancia" << " " << h << endl;
        h++;
        cout << dp[t] << endl;
        cout << endl;

        for (int i = 0; i <= n; i++)
            durations[i] = scores[i] = 0;
        for (int i = 0; i <= t; i++)
            dp[i] = 0;
    }

    return 0;
}
