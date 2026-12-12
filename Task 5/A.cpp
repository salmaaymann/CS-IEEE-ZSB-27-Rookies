#include <bits/stdc++.h>
using namespace std;

int find_longest_repition (string s){
    int counter = 1, longest = 1;
    for (int i = 0; i < s.length(); i++){
        if (s[i] == s[i - 1]){
            counter++;
        }else{
            counter = 1;
        }

        longest = max(longest, counter);
    }
    return longest;
}

int main (){
    string s;
    cin >> s;

    cout << find_longest_repition(s) << endl;
}