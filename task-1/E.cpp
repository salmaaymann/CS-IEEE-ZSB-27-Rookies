#include <iostream>
#include <string>
using namespace std;
int main () {
    int t;
    cin >> t;
    char l;
    for (int i = 0; i < t; i++){
        cin >> l;
        string s = "codeforces";
        cout << (s.find(l) == -1 ? "NO" : "YES") << endl;
    }
}