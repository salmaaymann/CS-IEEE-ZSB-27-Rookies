#include <bits/stdc++.h>
using namespace std;

int main () {
    int n, x;
    cin >> n >> x;

    map<int, int> m;

    for (int i = 1; i <= n; i++){
        int s;
        cin >> s;

        m.insert({s, i});
    }
    for (auto it:m){
        int miss = x - it.first;
        if (m.find(miss) != m.end()){
            cout << it.second << " ";
        }
    }
}