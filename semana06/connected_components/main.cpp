#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<char>> &adj, vector<bool> &visitados,
         vector<char> &component, char vertex)
{
    component.push_back(vertex);

    visitados[vertex - 97] = true;

    for (auto v : adj[vertex - 97])
    {
        if (!visitados[v - 97])
            dfs(adj, visitados, component, v);
    }
}

int count_connected(vector<vector<char>> &adj, int num_vertices)
{
    vector<bool> visitados(num_vertices, false);
    queue<char> q;

    vector<char> component;

    string out;

    int sum = 0;

    for (int i = 0; i < num_vertices; i++)
    {
        if (!visitados[i])
        {
            sum++;

            dfs(adj, visitados, component, i + 97);

            sort(component.begin(), component.end());

            for (auto c : component)
            {
                out.push_back(c);
                out.push_back(',');
            }

            out.push_back('\n');

            cout << out;

            component.clear();

            out.clear();
        }
    }

    visitados.clear();

    return sum;
}

int main()
{
    int n, v, e;
    char src, dest;

    vector<vector<char>> adj;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> v >> e;
        adj.resize(v);
        for (int i = 0; i < e; i++)
        {
            cin >> src;
            cin >> dest;
            adj[src - 97].push_back(dest);
            adj[dest - 97].push_back(src);
        }

        cout << "Case #" << (i + 1) << ":" << endl;

        cout << count_connected(adj, v) << " connected components\n";

        cout << endl;

        adj.clear();
    }
}
