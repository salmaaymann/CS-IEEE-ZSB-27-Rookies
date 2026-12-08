#include <bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin >> t;
    while (t--){
        int n;
        int a = 0, b = 0, c = 0;
        cin >> n;
        for (int i = 2; i * i <= n; i++){
            if (n % i == 0){
                a = i;
                n = n / a;
                break;
            }
        }
        for (int i = 2; i * i <= n; i++){
            if (n % i == 0 && i != a){
                b = i;
                n = n / b;
                break;
            }
        }
        c = n;
        if (a != 0 && b != 0 && c >= 2 && c != a && c != b){
            cout << "Yes" << endl;
            cout << a << " "<<  b <<" "<< c << endl;
        }else{
            cout << "No" << endl;
        }        
    }
}