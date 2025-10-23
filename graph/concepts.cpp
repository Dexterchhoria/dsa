#include <iostream>
#include <vector>
using namespace std;

// Directed Graph
class DirectedGraph {
private:
    int V;
    vector<vector<int>> adj;
    
public:
    DirectedGraph(int v) : V(v) {
        adj.resize(V);
    }
    
    void addEdge(int u, int v) {
        adj[u].push_back(v);
    }
    
    void display() {
        cout << "Directed Graph:" << endl;
        for(int i = 0; i < V; i++) {
            cout << i << " -> ";
            for(int v : adj[i]) {
                cout << v << " ";
            }
            cout << endl;
        }
    }
};

// Weighted Graph
class WeightedGraph {
private:
    int V;
    vector<vector<pair<int, int>>> adj;
    
public:
    WeightedGraph(int v) : V(v) {
        adj.resize(V);
    }
    
    void addEdge(int u, int v, int weight) {
        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }
    
    void display() {
        cout << "Weighted Graph:" << endl;
        for(int i = 0; i < V; i++) {
            cout << i << " -> ";
            for(auto p : adj[i]) {
                cout << "(" << p.first << "," << p.second << ") ";
            }
            cout << endl;
        }
    }
};

int main() {
    cout << "=== Graph Concepts ===" << endl << endl;
    
    DirectedGraph dg(4);
    dg.addEdge(0, 1);
    dg.addEdge(0, 2);
    dg.addEdge(1, 2);
    dg.addEdge(2, 3);
    dg.display();
    
    cout << endl;
    
    WeightedGraph wg(4);
    wg.addEdge(0, 1, 10);
    wg.addEdge(0, 2, 6);
    wg.addEdge(1, 3, 15);
    wg.addEdge(2, 3, 4);
    wg.display();
    
    return 0;
}
