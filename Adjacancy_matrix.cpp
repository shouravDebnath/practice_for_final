#include<bits/stdc++.h>
using namespace std;
int main(){
    int node,edge;
    cin>>node>>edge;
    int graph[node+1][node+1];
    memset(graph,0,sizeof(graph));
    int u,v;
    for(int i=0;i<=edge;i++){
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }
    for(int i=0;i<=node;i++){
        for(int j=0;j<=node;j++){
            cout<<graph[i][j]<< " ";
        }
        cout<<endl;
    }
    return 0;
}