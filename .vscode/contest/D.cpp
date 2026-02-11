#include <iostream>
#include <algorithm>
using namespace std;


int main(){
    int T;// initialise number of test case
    cin >> T; //taking number of test case
    while(T--){
        string s1, s2;//initialise 2 string where s1 for 1st sequence and s2 for 2nd sequence
        cin >> s1 >> s2;//takin input s1 and s2
        int c = s1.size();// it is length of first string 
        int r = s2.size();//it is length of second string
        int edit[r + 1][c + 1];//creating 2d array 
        for(int i = 0; i < r + 1; i++){
            edit[i][0] = i;//initialise 1st colom zero
        }
        for(int j = 0; j < c + 1; j++){
            edit[0][j] = j; //initialise 1st row zero
        }

        for(int i = 1; i < r+1; i++){// travers 2nd string
            for(int j = 1; j < c+1; j++){// travers 1st string
                if(s2[i-1] == s1[j-1]){//when character of s1 and chsaracter of s2 are same then it work
                    edit[i][j] = edit[i-1][j-1];//take the value from diagonal
                }
                else{
                    edit[i][j] = 1 + min({edit[i-1][j], edit[i][j-1], edit[i-1][j-1]});//add 1 with the minimum operation
                }
            }
        }
        cout << edit[r][c] << endl;// it prints the output
    }
    return 0;
}