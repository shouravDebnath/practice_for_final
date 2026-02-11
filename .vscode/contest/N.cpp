#include <iostream>
#include<algorithm>
#include<cmath>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
vector<int> graph[10001]; // creating list 
int visit[10001]; //checking visited node array
int nodes, edges; //initialised nodes and edges

void BFS(int start) {
    queue<int> Q;  //queue for BFS 
    visit[start] = 1; // marking the start node as visited
    Q.push(start); // start node push into queue

    while (!Q.empty()) {  //This loop run until the queue is empty 
        int u = Q.front();  // taking the front element
        Q.pop(); //remove from the queue  

        for (int j = 0; j < graph[u].size(); j++) {
            int v = graph[u][j]; // geting the adjacent node

            if (visit[v] == 0) { //if the adjacent node is not visited
                visit[v] = 1; // marking it visited
                Q.push(v); // push it into queue
            }
        }
    }
}

int main() {
    cin >> nodes >> edges;
    if (edges != nodes - 1) { // if edges are not equal node-1 then cannot tree
        cout << "NO" << endl;
        return 0;
    }


    int u, v;
    for (int i = 1; i <= edges; i++) {
        cin >> u >> v;
        graph[u].push_back(v); // adding edge u -> v
        graph[v].push_back(u); // adding edge v -> u
    }
    BFS(1);

    // After BFS, check if all nodes are visited
    for (int i = 1; i <= nodes; i++) { 
        if (visit[i] == 0) {  // if any node remains visited
            cout << "NO" << endl;
            return 0;
        }
    }

    cout << "YES" << endl;   // If all nodes are visited and edges = nodes - 1 then it's a tree
    return 0;
}