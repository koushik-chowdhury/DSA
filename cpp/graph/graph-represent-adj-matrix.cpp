// Graph Representation using Adjacency Matrix (Undirected Graph)

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int vertex, edges;
    cin >> vertex >> edges;
    vector<vector<int>> adj(vertex, vector<int>(vertex, 0));
    int u, v;
    for (int i = 0; i < edges; i++)
    {
        cin >> u >> v;
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            cout << adj[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
} 