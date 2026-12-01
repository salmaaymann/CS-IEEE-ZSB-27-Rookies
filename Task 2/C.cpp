#include <bits/stdc++.h>
using namespace std;
int main () {
    int n;
    cin >> n;
    while (n--){
        string w;
        int counter = 0;
        cin >> w;
        if (w.length() > 10){
            counter = w.length() - 2;
            cout << w[0] << counter << w[w.length() - 1] << endl;
        } else {
            cout << w << endl;
        }
    }
}