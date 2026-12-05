#include <bits/stdc++.h>
using namespace std;
int main () {
    int n, k;
    cin >> n >> k;
    int arr[201];
    for (int i = 0; i < 2*n + 1; i++){
        cin >> arr[i];
    }

    for (int i = 0; i < 2*n + 1; i++){
        if ((i + 1) % 2 == 0 && k > 0 && arr [i] - 1 > arr[i-1] && arr [i] - 1 > arr[i+1]){
            arr[i]  -= 1;
            k--;
        }
        cout << arr[i] << " ";
    }
}