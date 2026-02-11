#include<bits/stdc++.h>
using namespace std;
int FiboTebu(int n,int F[]){
    for(int i=2;i<=n;i++){
        F[i]=F[i-1]+F[i-1];
    }
}
int main(){
    int n;
    cin>>n;
    int F[n+1];
    F[0]=0;
    F[1]=1;
    int result =FiboTebu(n,F);
    cout<<result<<endl; 
    return 0;
}