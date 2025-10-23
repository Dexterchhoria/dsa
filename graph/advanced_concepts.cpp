#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

class AdvancedGraph {
private:
    int V;
    vector<vector<pair<int, int>>> adj;
    
    bool isCyclicUtil(int v, vector<bool>& visited, vector<bool>& recStack) {
        visited[v] = true;
        recStack[v] = true;
        
        for(auto p : adj[v]) {
            int u = p.first;
            if(!visited[u] && isCyclicUtil(u, visited, recStack))
                return true;
            else if(recStack[u])
                return true;
        }
        
        recStack[v] = false;
        return false;
    }
    
public:
    AdvancedGraph(int v) : V(v) {
        adj.resize(V);
    }
    
    void addEdge(int u, int v, int w) {
        adj[u].push_back({v, w});
    }
    
    // Dijkstra's Algorithm
    void dijkstra(int src) {
        vector<int> dist(V, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        
        dist[src] = 0;
        pq.push({0, src});
        
        while(!pq.empty()) {
            int u = pq.top().second;
            pq.pop();
            
            for(auto p : adj[u]) {
                int v = p.first;
                int weight = p.second;
                
                if(dist[v] > dist[u] + weight) {
                    dist[v] = dist[u] + weight;
                    pq.push({dist[v], v});
                }
            }
        }
        
        cout << "Shortest distances from " << src << ":" << endl;
        for(int i = 0; i < V; i++) {
            cout << i << ": " << dist[i] << endl;
        }
    }
    
    bool isCyclic() {
        vector<bool> visited(V, false);
        vector<bool> recStack(V, false);
        
        for(int i = 0; i < V; i++) {
            if(!visited[i] && isCyclicUtil(i, visited, recStack))
                return true;
        }
        return false;
    }
};

int main() {
    cout << "=== Advanced Graph Concepts ===" << endl << endl;
    
    AdvancedGraph g(5);
    g.addEdge(0, 1, 10);
    g.addEdge(0, 4, 5);
    g.addEdge(1, 2, 1);
    g.addEdge(1, 4, 2);
    g.addEdge(2, 3, 4);
    g.addEdge(3, 2, 6);
    g.addEdge(4, 1, 3);
    g.addEdge(4, 2, 9);
    g.addEdge(4, 3, 2);
    
    g.dijkstra(0);
    
    return 0;
}
