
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

        for (int j = 0; j < adj[node].size(); j++) {
            int next = adj[node][j];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }

    void checkConnectivity() {
        DFS(0);

        for (int i = 0; i < 6; i++) {
            if (!visited[i]) {
                cout << "Not all routers are connected.";
                return;
            }
        }

        cout << "All routers are connected.";
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    g.checkConnectivity();

    return 0;
}

