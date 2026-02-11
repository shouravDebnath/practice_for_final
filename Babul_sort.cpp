#include<bits/stdc++.h>
using namespace std;
void BubbleSortFunc(int n, int arr[]) { 
  for (int i = 0; i < n; i++) { 
    for (int j = 0; j < (n - i - 1); j++) { 
      if (arr[j] > arr[j+1]) {  
        swap(arr[j], arr[j+1]);
      }
    } 
  }
}


int main() {
    int n; 
    cin >> n; 
    int arr[n]; 

    for (int i = 0; i < n; i++) {
        cin >> arr[i]; 
    }

    BubbleSortFunc(n, arr); 
    for (int i = 0; i < n; i++) { 

        cout<< arr[i]<<endl;
    }

  return 0;
} 