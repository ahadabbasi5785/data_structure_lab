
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

        cout << "City " << node + 1 << " ";

        for (int j = 0; j < adj[node].size(); j++) {
            int next = adj[node][j];

            if (visited[next] == false) {
                DFS(next);
            }
        }
    }

    void findNetworks() {
        int count = 0;

        for (int i = 0; i < 7; i++) {
            if (visited[i] == false) {
                count++;

                cout << "\nNetwork " << count << ": ";
                DFS(i);
            }
        }

        cout << "\nTotal Networks: " << count << endl;
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(1, 2);

    g.addEdge(3, 4);
    g.addEdge(4, 5);

    g.findNetworks();

    return 0;
}

