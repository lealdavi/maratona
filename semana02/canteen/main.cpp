#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, x, x_0, ans;

    vector<int> v, s;

    cin >> n;

    while (n--)
    {
        x_0 = -1;

        ans = 0;

        cin >> m;

        for (int i = 0; i < m; i++)
        {
            cin >> x;
            v.push_back(x);
            s.push_back(x);
        }
        sort(s.begin(), s.end(), greater<int>());

        for (int i = 0; i < v.size(); i++)
        {
            if (v[i] == s[i])
                ans++;
        }
        cout << ans << endl;

        while (!v.empty())
        {
            v.pop_back();
            s.pop_back();
        }
    }
}
