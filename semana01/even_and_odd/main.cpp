#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // even in ascending order, and odd in descending order
    // in
    // The first line of input contains a positive integer number N (1 < N <=
    // 105). This is the number of following input lines. The next N lines
    // contain, each one, a integer non-negative number.
    //
    vector<int> even, odd;
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        if (x % 2 == 0)
            even.push_back(x);
        else
            odd.push_back(x);
    }
    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end(), greater<int>());
    for (auto x_i : even)
        cout << x_i << endl;
    for (auto x_i : odd)
        cout << x_i << endl;
}
