#include<bits/stdc++.h>
using namespace std;
int FiboMemo(int n,int F[]){
    if(n<=1){
        F[n]=n;
        return n;
    }
    if(F[n] == -1){
        F[n]= FiboMemo(n-1,F) +  FiboMemo(n-2,F);
    }
    return F[n];
}
int main(){
    int n;
    cin>>n;
    int F[n+1];
    memset(F,-1,sizeof(F));
    int result= FiboMemo(n,F);
    cout<<result<<endl;
    return 0;
} 