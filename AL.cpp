#include<bits/stdc++.h>
using namespace std;
int main(){
    int node,edge;
    cin>>node>>edge;
    vector<int> graph[node+1];
    int u,v;
    for(int i=0;i<=edge;i++){
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);

    }
    for(int i=0;i<=node;i++){
        cout<<i<< " -> ";
        for(int j;j<=graph[i].size();j++){
            cout<<graph[i][j]<< " ";

        }
        cout<<endl;
    }
    return 0; 
}