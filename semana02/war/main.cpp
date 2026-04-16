#include <bits/stdc++.h>
using namespace std;

int main()
{
    int s, x;
    vector<int> q, p;
    vector<bool> visited;

    cin >> s;

    for (int i = 0; i < s; i++)
    {
        cin >> x;
        q.push_back(x);
        visited[i] = false;
    }

    for (int i = 0; i < s; i++)
    {
        cin >> x;
        p.push_back(x);
    }
}
