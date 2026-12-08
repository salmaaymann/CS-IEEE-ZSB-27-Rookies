#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;   
    while (n--){
        int x;
        int counter = 0;
        cin >> x;
        for (int i = 1; i * i <= x; i++){
            if (x % i == 0){
                if (i == x / i){
                    counter++;
                }else {
                    counter += 2;
                }
            }
        }
        cout << counter << endl;
    }
}