
#include <iostream>
#include <string>
using namespace std;

class Graph {
    int adj[4][4];
    string computers[4];

public:
    Graph() {
        computers[0] = "PC1";
        computers[1] = "PC2";
        computers[2] = "PC3";
        computers[3] = "PC4";

        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                adj[i][j] = 0;
            }
        }
    }

    void addEdge(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    void display() {
        cout << "     ";

        for (int i = 0; i < 4; i++)
            cout << computers[i] << "  ";

        cout << endl;

        for (int i = 0; i < 4; i++) {
            cout << computers[i] << "   ";

            for (int j = 0; j < 4; j++) {
                cout << adj[i][j] << "    ";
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
    g.addEdge(2, 3);

    cout << "Computer Network Adjacency Matrix:\n";

    g.display();

    return 0;
}

