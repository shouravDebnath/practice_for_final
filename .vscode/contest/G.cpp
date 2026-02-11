
#include <bits/stdc++.h>
using namespace std;


int main(){


    string s1, s2;// initialised s1 and s2


    int LCS[1001][1001]; // fixed-size DP table
    while (getline(cin, s1) && getline(cin, s2)) { //ttake the input as much user give
       
        int n = s1.size(); // row
        int m = s2.size(); // column


        for (int i = 0; i < n+1; i++){ // making the first column to 0
            LCS[i][0] = 0;
        }
        for(int j = 0; j < m+1; j++){ // making the first row to 0
            LCS[0][j] = 0;
        }


        for(int i = 1; i < n+1; i++){
            for(int j = 1; j < m+1; j++){ 


                if(s1[i-1] == s2[j-1]){ // if characters match
                    LCS[i][j] = 1 + LCS[i-1][j-1]; 
                } else { // if characters don't match
                    LCS[i][j] = max(LCS[i-1][j], LCS[i][j-1]);
                }
            }
        }
        cout << LCS[n][m] << endl; // print the length of the longest common subsequence
    }


    return 0;
}
