#include <bits/stdc++.h>
using namespace std;
int main () {
    int t;
    cin >> t;

    while (t--){
    int n, counter;
    string s;
    cin >> n >> s;
    bool visited[26] = {false};

        counter = 0;
        for (int j = 0; j < n; j++){
            if (visited[s[j] - 'A'] == false){
                counter += 2;
                visited[s[j] - 'A'] = true;
            } else {
                counter++;
            }
        }
        cout << counter << endl;
    }
}