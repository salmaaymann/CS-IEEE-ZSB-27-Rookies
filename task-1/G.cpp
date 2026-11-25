#include <iostream>
#include <math.h>
using namespace std;
int main () {
    int r, c;
    cin >> r >> c;
    char a[r][c];
    int x1, y1, x2, y2;
    bool check = false;

    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            cin >> a[i][j];
            if (a[i][j] == 'o' && check == false) {
                x1 = i;
                y1 = j;
                check = true;
            } else if (a[i][j] == 'o' && check == true){
                x2 = i;
                y2 = j;
                break;
            }
        }
    }
    int mn = (abs(x2 - x1) + abs(y2 - y1));
    cout << mn;
}