#include<bits/stdc++.h>
using namespace std;
void marging(int L, int mid,int H,int arr[]){
    int m=mid-L+1;
    int n=H-mid;
    int A[m],B[n];
    for(int i=0;i<m;i++){
        A[i]=arr[L+i];
    }
    for(int j=0;j<n;j++){
        B[j]=arr[mid+1+j];
    }
    int i=0,j=0,k=L;
    if(i<m && j<n){
        A[k]=A[m];
    }
}
void margsort(int L,int H,int arr[]){
    if(L<H){
         int mid=(L+H)/2;
        margsort(L,mid,arr);
        margsort(mid+1,H,arr);
        marging(L,mid,H,arr);   
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    margsort(0,n-1,arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<< " ";
    } 
    return 0;
}