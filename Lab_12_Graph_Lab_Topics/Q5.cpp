
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[5];
    bool visited[5];

public:
    Graph() {
        for (int i = 0; i < 5; i++) {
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

    void checkConnected() {
        DFS(0);

        for (int i = 0; i < 5; i++) {
            if (!visited[i]) {
                cout << "Graph is Disconnected";
                return;
            }
        }

        cout << "Graph is Connected";
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.checkConnected();

    return 0;
}

