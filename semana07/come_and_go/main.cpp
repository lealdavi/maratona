#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int to, w;
};

struct Graph
{
    int n;
    bool directed;
    vector<vector<Edge>> adj;

    Graph(int n, bool directed = true) : n(n), directed(directed), adj(n) {}

    void add_edge(int u, int v, int w = 1)
    {
        adj[u].push_back({v, w});
        if (!directed)
        {
            adj[v].push_back({u, w});
        }
    }

    void dfs(int u, vector<bool> &visited)
    {
        visited[u] = true;
        for (auto v : adj[u])
        {
            if (!visited[v.to])
            {
                dfs(v.to, visited);
            }
        }
    }

    bool correct()
    {
        for (int i = 0; i < adj.size(); i++)
        {
            vector<bool> visited(n, false);

            dfs(i, visited);
            for (auto v : visited)
            {
                if (!v)
                    return false;
            }
        }

        return true;
    }
};

int main()
{
    int n, m, v, w, p;

    while (cin >> n >> m)
    {
        if (n == 0 && m == 0)
        {
            return 0;
        }

        Graph g(n, true);

        for (int i = 0; i < m; i++)
        {
            cin >> v >> w >> p;

            g.add_edge(v - 1, w - 1);

            if (p == 2)
                g.add_edge(w - 1, v - 1);
        }

        int out = g.correct() ? 1 : 0;

        cout << out << endl;
    }
}
