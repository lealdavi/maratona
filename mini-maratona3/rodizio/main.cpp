#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, data, ans;

    ans = 0;

    vector<int> horas;
    cin >> n;
    while (n--)
    {
        cin >> data;
        horas.push_back(data);
    }
    for (int i = 0; i < horas.size(); i++)
    {
        ans += horas[i];
    }

    if (ans > 120)
        ans += 180;
    if (ans > 720)
        ans += 180;

    cout << ans << endl;

    return 0;
}
