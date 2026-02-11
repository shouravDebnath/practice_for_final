//  #include<bits/stdc++.h>
//  using namespace std;
//  void marging(int L,int mid,int H,int arr[]){
//     int m = mid - 1 + L;
//     int n= H - mid;
//     int A[m],B[n];
//     for(int i=0;i<m;i++){
//         A[i]= arr[L+ 1];
//     }
//     for(int j=0;j<n;j++){
//         B[j]= arr[mid + 1 + j];
//     }
//     int i = 0,j =0,k=0;
//     while(i<m && j<n){
//         if(A[m]<B[n]){
//             arr[k]=A[i];
//             i++;
//             k++;
//         }
//         else{
//             arr[k]=B[j];
//             j++;
//             k++;
//         }

//     }
//     for( ;i<m;i++){
//         arr[k]=A[i];
//         k++;
//     }
//     for( ;j<n;j++){
//         arr[k]=B[j];
//         k++;
//     }
//  }
//  void margeSort(int L,int H,int arr[]){
//     if(L<H){
//         int mid= (L + H)/2;
//         margeSort(L, mid,arr);
//         margeSort(mid+1,H,arr);
//         marging(L,mid,H,arr);
//     }
//  }
//  int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     margeSort(0,n-1,arr);
//     for(int i=0;i<n;i++){
//         cout<<arr[i];

//     }
//     return 0;
//  }
#include<bits/stdc++.h>
using namespace std;
void merging(int L,int mid,int H,int arr){
    int m=mid-L+1;
    int n=H-mid;
    int A[m],B[n];
    for(int i=0;i<m;i++){
        A[i]= arr[L+i];
    }
    for(int j=0;j<n;j++){
        B[j]=arr[(mid+1)+j];
    }
    int i=0,j=0,k=L;
    while(i<m && j<n){
        if(A[i]<B[j]){
            arr[k]=A[i];
            k++;
            i++;
        }
        else{
            arr[k]=B[j];
            j++;
            k++;
        }
    }
    for( ;i<m;i++){
        arr[k]=A[i];
        k++;
    }
    for( ;j<n;j++){
        arr[k]=B[j];
        k++;
    }
}
void mergeSort(int L,int H,int arr[]){
    if(L<H){
        int mid=(L+H)/2;
        mergeSort(L,mid,arr);
        mergeSort(mid+1,H,arr);
        merging(L,mid,H,arr);

    }
}