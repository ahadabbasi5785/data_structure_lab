
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string users[5];
    vector<int> adj[5];

public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Ahmed";
        users[2] = "Sara";
        users[3] = "Ayesha";
        users[4] = "Usman";
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << users[i] << " : ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << users[adj[i][j]] << " ";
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

    cout << "Friendship Network:\n";
    g.display();

    return 0;
}

