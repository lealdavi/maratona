#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, n, data, candidato;
    vector<int> a_i;
    cin >> t;
    while (t--)
    {
        cin >> n;
        while (n--)
        {
            cin >> data;
            a_i.push_back(data);
        }

        candidato = 0;

        sort(a_i.begin(), a_i.end());
        int count = 2;
        for (int i = a_i.size() - 1; i >= 0; i--)
        {
            if (a_i[i] % 2 == 1)
            {
                if (!candidato)
                    candidato = a_i[i];
                else
                {
                    candidato = candidato & candidato;
                    break;
                }
            }
        }

        cout << candidato << endl;
    }
}
