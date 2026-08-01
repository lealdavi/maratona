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
        if (!exists(u, v))
        {
            adj[u].push_back({v, w});
            if (!directed)
            {
                adj[v].push_back({u, w});
            }
        }
    }

    bool exists(int u, int v)
    {
        for (int i = 0; i < adj[u].size(); i++)
        {
            if (adj[u][i].to == v)
                return true;
        }

        return false;
    }
};

int main()
{
    int t, n, v, a, src, dest;

    t = n = v = a = 0;

    cin >> t;

    while (t--)
    {
        cin >> n;
        cin >> v >> a;

        Graph g(v, false);

        for (int i = 0; i < a; i++)
        {
            cin >> src;
            cin >> dest;
            g.add_edge(src, dest);
        }

        int count = 0;

        for (auto it = g.adj.begin(); it < g.adj.end(); it++)
        {
            for (auto j = it->begin(); j < it->end(); j++)
            {
                count++;
            }
        }

        cout << count << endl;
    }
}
