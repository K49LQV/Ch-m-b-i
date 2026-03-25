#include <iostream>
using namespace std;

void pascal(int h) {
    int a[100][100];
    for (int i = 0; i < h; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) a[i][j] = 1;
            else a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int h; cout << "Nhap h: "; cin >> h;
    pascal(h);
    return 0;
}