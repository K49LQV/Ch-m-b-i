#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a[9][14];
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 14; j++) {
            a[i][j] = i * j;
            cout << setw(4) << a[i][j];
        }
        cout << endl;
    }
    return 0;
}