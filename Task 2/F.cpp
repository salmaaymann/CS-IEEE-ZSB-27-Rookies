#include <bits/stdc++.h>
using namespace std;   
int main () {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    int counter = 0;

    for (int a = 1; a <= h1 - 2; a++){
        for (int b = 1; b <= h1 - a - 1; b++){
            int c = h1 - b - a;

            for (int d = 1; d <= w1 - a - 1; d++){
                int g = w1 - a - d;

                for (int e = 1; e <= w2 - b - 1; e++){
                    int f = h2 - d - e;
                    int h = w2 - b - e;
                    int i = h3 - g - h;

                    if (f > 0 && h > 0 && i > 0 &&
                    c + f + i == w3) {
                       counter++;
                    }
                }
            }
        }
    }
    cout << counter << endl;
}