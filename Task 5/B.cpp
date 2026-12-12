#include <bits/stdc++.h>
using namespace std;

int main (){
    long long n;
    cin >> n;
    vector<int> v1, v2;

    if (n*(n+1) / 2 % 2 == 0){
        long long r = (n * (n + 1) / 2) / 2;
        for (int i = n; i > 0; i--){
            if (i <= r){
                v1.push_back(i);
                r = r - i;
            }else{
                v2.push_back(i);
            }
        }
        cout << "YES" << endl;
            cout << v1.size() << endl;
            for (auto it:v1){
                cout << it << " ";
            }
            cout << endl << v2.size() << endl;
            for (auto it:v2){
                cout << it << " ";
            }
    } else{
        cout << "NO" << endl;
    }
}