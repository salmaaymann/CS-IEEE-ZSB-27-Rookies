#include <bits/stdc++.h>
using namespace std;
int main () {
    string a, b;
    cin >> a >> b;
    if (a < b){
        for (int i = 1; i < stoi(b); i++)
        {
            a += a[0];
        }
        cout << a ;
    } else{
        for (int i = 1; i < stoi(a); i++){
            b += b[0];
        }
        cout << b;
    }
}