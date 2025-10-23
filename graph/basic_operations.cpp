#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
private:
    int V;
    vector<vector<int>> adj;
    
    void DFSUtil(int v, vector<bool>& visited) {
        visited[v] = true;
        cout << v << " ";
        
        for(int u : adj[v]) {
            if(!visited[u]) {
                DFSUtil(u, visited);
            }
        }
    }
    
public:
    Graph(int vertices) {
        V = vertices;
        adj.resize(V);
    }
    
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u); // For undirected graph
    }
    
    void BFS(int start) {
        vector<bool> visited(V, false);
        queue<int> q;
        
        visited[start] = true;
        q.push(start);
        
        cout << "BFS: ";
        while(!q.empty()) {
            int v = q.front();
            q.pop();
            cout << v << " ";
            
            for(int u : adj[v]) {
                if(!visited[u]) {
                    visited[u] = true;
                    q.push(u);
                }
            }
        }
        cout << endl;
    }
    
    void DFS(int start) {
        vector<bool> visited(V, false);
        cout << "DFS: ";
        DFSUtil(start, visited);
        cout << endl;
    }
    
    void display() {
        cout << "Graph Adjacency List:" << endl;
        for(int i = 0; i < V; i++) {
            cout << i << " -> ";
            for(int v : adj[i]) {
                cout << v << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    cout << "=== Graph Basic Operations ===" << endl << endl;
    
    Graph g(5);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 4);
    
    g.display();
    cout << endl;
    g.BFS(0);
    g.DFS(0);
    
    return 0;
}
