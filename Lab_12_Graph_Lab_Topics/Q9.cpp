
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[7];
    bool visited[7];

public:
    Graph() {
        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void DFS(int node) {
        visited[node] = true;
        cout << "Building " << node + 1 << " ";

        for (int j = 0; j < adj[node].size(); j++) {
            int next = adj[node][j];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(5, 6);

    cout << "DFS Traversal:\n";
    g.DFS(0);

    return 0;
}

