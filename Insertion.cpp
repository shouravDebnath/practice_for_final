// #include<bits/stdc++.h>
// using namespace std;
// void insertion(int n,int arr[]){
//     for(int i=0;i<n;i++){
//         int pick= arr[i];
//         int j= i-1;
//         while(j>=0 && arr[j]>pick){
//             swap(arr[j+1],arr[j]);
//             j--;
//         }
//         arr[j+1]=pick;

//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     insertion(n,arr);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<< " ";
//     }
// }
#include<bits/stdc++.h>
using namespace std;
void insertion(int n,int arr[]){
    for(int i=0;i<n;i++){
        int pick = arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>pick){
            swap(arr[j+1],arr[j]);
            j--;
        }
        arr[j+1]=pick;
    }
}
int main(){
    int n; 
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    insertion(n,arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<< " ";
    }
    return 0;
}