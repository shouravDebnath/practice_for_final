// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s1, s2;
//     while (cin >> s1 >> s2) {
//         int n = s1.size();
//         int m = s2.size();
//         vector<vector<int>> LCS(n + 1, vector<int>(m + 1, 0));
//         for (int i = 1; i <= n; i++) {
//             for (int j = 1; j <= m; j++) {
//                 if (s1[i - 1] == s2[j - 1]) {
//                     LCS[i][j] = 1 + LCS[i - 1][j - 1];
//                 } else {
//                     LCS[i][j] = max(LCS[i - 1][j], LCS[i][j - 1]);
//                 }
//             }
//         }
//         cout << LCS[n][m] << endl;
//     }

//     return 0;
// }


#include <iostream>
#include<algorithm>
#include<cmath>
using namespace std;

int main() {
    string s1, s2;//initialise 2 string where s1 for 1st sequence and s2 for 2nd sequence 

    while (cin >> s1 >> s2) {//first of all here take 2 string and while check that 2 string are taken or not 
        int r = s1.size();// it is length of first string
        int c = s2.size();//it is length of second string
        int LCS[1001][1001];//creating 2d array which take integer value and 1001 is the length of this array
        for (int i = 0; i <= r; i++){
          LCS[i][0] = 0;  //initialise 1st colom zero
        }
        for (int j = 0; j <= c; j++){
          LCS[0][j] = 0;  //initialise 1st row zero
        } 
        for (int i = 1; i <= r; i++) {//Traverse 1st string
            for (int j = 1; j <= c; j++) {// travers 2nd string
                if (s1[i - 1] == s2[j - 1]) {//when character of s1 and chsaracter of s2 are same then it work
                    LCS[i][j] = 1 + LCS[i - 1][j - 1];//if character are same then 1 + diagonal
                } else {
                    LCS[i][j] = max(LCS[i - 1][j], LCS[i][j - 1]);//if character are not same then max of up and left sell 
                }
            }
        }

        cout << LCS[r][c] << endl;// it prints the output
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int graph[1001][1001];
int visit[1001];
int node, edge;

void DFS_Stack(int start){

    visit[start] = 1;
    cout << start << " ";
    stack<int>S;
    S.push(start);

    while(!S.empty()){

        int x = S.top();

        for(int j = 1; j <= node; j++){

            if(visit[j] == 0 && graph[x][j] != 0){
                visit[j] = 1;
                cout << j << " ";

                S.push(j);
                j = 1;
            }
        }
        S.pop();
    }
}

void DFS_Rec(int start){
    visit[start] = 1;
    cout << start << " ";
    for(int j = 1; j <= node; j++){

        if(visit[j] == 0 && graph[start][j] != 0){
            visit[j] = 1;
            DFS_Rec(j);
        }
    }
}

int main(){

    cin >> node >> edge;
    int u, v;
    for(int i = 1; i<=edge; i++){
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    DFS_Rec(1);
    
    return 0;
}
