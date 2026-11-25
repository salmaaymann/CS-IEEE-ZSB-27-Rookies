#include <iostream>
using namespace std;
int main () {
    int n;
    cin >> n;
    int m = n % 10;
    n = n / 10;
    cout << n % 10 << m;
}