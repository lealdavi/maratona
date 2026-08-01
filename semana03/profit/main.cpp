#include <bits/stdc++.h>
using namespace std;

int kadane(vector<int> &profit, int n)
{
    int soma, resp;
    soma = resp = 0;

    for (int i = 0; i < n; i++)
    {
        soma += profit[i];
        resp = max(resp, soma);
        if (soma < 0)
            soma = 0;
    }

    return resp;
}

int main()
{
    int n, perDayCost, data;
    vector<int> profit;
    n = perDayCost = data = 0;

    while (cin >> n)
    {
        cin >> perDayCost;
        while (n--)
        {
            cin >> data;
            profit.push_back(data - perDayCost);
        }

        cout << kadane(profit, profit.size()) << endl;

        while (!profit.empty())
            profit.pop_back();
    }
}
