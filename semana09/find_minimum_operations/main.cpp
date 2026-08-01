#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, n, k;

    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        int sol = 0;

        if (k == 1)
        {
            cout << n << endl;
            continue;
        }

        while (n > 0)
        {
            sol += n % k;
            n /= k;
        }

        cout << sol << endl;
    }

    return 0;
}
