#include <bits/stdc++.h>
using namespace std;
int main () {
    string w;
    cin >> w;
    bool lower = false;
    for (int i = 1; i < w.length(); i++){
        if (islower(w[i])){
            lower = true;
            break;
        }
    }

    if (lower == true){
        cout << w;
    }else if (lower == false){
        if (islower(w[0])){
            w[0] = toupper(w[0]);
        }else{
            w[0] = tolower(w[0]);
        }
        cout << w[0];

        for (int i = 1; i < w.length(); i++){
            w[i] = tolower(w[i]);
            cout << w[i];
        }
    }
}