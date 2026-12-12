
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];
    bool visited[6];

public:
    Graph() {
        for (int i = 0; i < 6; i++) {
            visited[i] = false;
        }
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void DFS(int node) {
        visited[node] = true;

        cout << "Computer " << node + 1 << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int j = adj[node][i];

            if (!visited[j]) {
                DFS(j);
            }
        }
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(4, 5);

    cout << "DFS Traversal:\n";

    g.DFS(0);

    return 0;
}

