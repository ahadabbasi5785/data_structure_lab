
#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    vector<int> adj[8];
    bool visited[8];

public:
    Graph() {
        for (int i = 0; i < 8; i++) {
            visited[i] = false;
        }
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void DFS(int node) {
        visited[node] = true;
        cout << node << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];

            if (visited[next] == false) {
                DFS(next);
            }
        }
    }

    void connectedComponents() {
        int count = 0;

        for (int i = 0; i < 8; i++) {
            if (visited[i] == false) {
                count++;

                cout << "Group " << count << ": ";
                DFS(i);
                cout << endl;
            }
        }

        cout << "Total Groups: " << count << endl;
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(1, 2);

    g.addEdge(3, 4);
    g.addEdge(4, 5);

    g.addEdge(6, 7);

    g.connectedComponents();

    return 0;
}

