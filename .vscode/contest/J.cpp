#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;


int main() {


    int coins[] = {50, 25, 10, 5, 1}; // we take inpute 5 coins
    vector<int> dp(10001, 0);  //creating a vector which size is 10001 and initialized 0


    dp[0] = 1; // Base case there is 1 way to make 0


    for (int i = 0; i < 5; i++) { // travers each coin
        for (int j = coins[i]; j <= 10000; j++) { // travers all amounts from coin value to 10000
            dp[j] += dp[j - coins[i]];
        }
    }


    int n; // Amount to make change for
    while( cin >> n){ // Read the amount
        cout << dp[n] << endl; // print the number of ways to make change for that amount
    }


    return 0;
}
