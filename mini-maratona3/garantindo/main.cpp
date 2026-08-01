#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    if (s[3] == 'S' && s[4] == 'P')
        cout << 'S' << endl;
    else if ((s[3] == 'S' && s[4] == '?') || (s[3] == '?' && s[4] == 'P'))
        cout << 'T' << endl;
    else
        cout << 'N' << endl;

    return 0;
}
