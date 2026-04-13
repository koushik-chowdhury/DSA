// Graph Representation u// Graph Representation using Adjacency List (Undirected Graph)sing Adjacency Matrix (Undirected Graph)

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // storing
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1];
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // printing

    for (int i = 1; i <= n; i++)
    {
        cout << i << " -> ";

        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << " ";
        }

        cout << endl;
    }
    return 0;
}

/*
Input:

5 6
1 2
1 3
2 4
3 4
3 5
4 5
*/