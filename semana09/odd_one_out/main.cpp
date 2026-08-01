#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, a, b, c;

    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c;
        int ans = a ^ b ^ c;
        cout << ans << endl;
    }
    return 0;
}
