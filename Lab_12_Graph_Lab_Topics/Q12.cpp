
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    vector<string> departments;
    vector<int> adj[7];

public:
    Graph() {
        departments.push_back("Reception");
        departments.push_back("Emergency");
        departments.push_back("Pharmacy");
        departments.push_back("Laboratory");
        departments.push_back("ICU");
        departments.push_back("Ward");
        departments.push_back("Operation");
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void BFS(int start) {
        bool visited[7];

        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }

        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            cout << departments[node] << endl;

            for (int i = 0; i < adj[node].size(); i++) {
                int j = adj[node][i];

                if (!visited[j]) {
                    visited[j] = true;
                    q.push(j);
                }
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

    cout << "Hospital Department BFS:\n";

    g.BFS(0);

    return 0;
}

