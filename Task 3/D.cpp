#include <bits/stdc++.h>
using namespace std;
int main () {
    int n, k;
    int counter = 0;
    cin >> n >> k;
    while (n > 0){
        n = n / k;
        counter++;
    }
    cout << counter;
}