#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int V;
    vector<vector<int>> adjList;
    vector<vector<int>> adjMatrix;

public:
    Graph(int V) {
        this->V = V;
        adjList.resize(V);
        adjMatrix.resize(V, vector<int>(V, 0));
    }

    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        adjList[v].push_back(u);
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
    }

    void displayAdjList() {
        cout << "\nAdjacency List:\n";
        for (int i = 0; i < V; ++i) {
            cout << i << " -> ";
            for (int j : adjList[i])
                cout << j << " ";
            cout << endl;
        }
    }

    void displayAdjMatrix() {
        cout << "\nAdjacency Matrix:\n";
        for (int i = 0; i < V; ++i) {
            for (int j = 0; j < V; ++j)
                cout << adjMatrix[i][j] << " ";
            cout << endl;
        }
    }

    void DFSUtil(int v, vector<bool> &visited) {
        visited[v] = true;
        cout << v << " ";
        for (int i : adjList[v]) {
            if (!visited[i])
                DFSUtil(i, visited);
        }
    }

    void DFS(int start) {
        vector<bool> visited(V, false);
        cout << "\nDFS Traversal starting from node " << start << ": ";
        DFSUtil(start, visited);
        cout << endl;
    }

    void BFS(int start) {
        vector<bool> visited(V, false);
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "\nBFS Traversal starting from node " << start << ": ";

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            cout << v << " ";

            for (int i : adjList[v]) {
                if (!visited[i]) {
                    visited[i] = true;
                    q.push(i);
                }
            }
        }
        cout << endl;
    }
};

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    Graph g(V);

    cout << "Enter " << E << " edges (u v):\n";
    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v);
    }

    g.displayAdjList();
    g.displayAdjMatrix();

    int start;
    cout << "\nEnter starting node for DFS and BFS: ";
    cin >> start;

    g.DFS(start);
    g.BFS(start);

    return 0;
}
