
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[5];
    vector<int> adj[5];

public:
    Graph() {
        buildings[0] = "Library";
        buildings[1] = "Cafeteria";
        buildings[2] = "Lab";
        buildings[3] = "Hostel";
        buildings[4] = "Admin";
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << " connected to: ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << buildings[adj[i][j]] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 4);

    cout << "Campus Road Network:\n";

    g.display();

    return 0;
}

