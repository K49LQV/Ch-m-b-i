#include <iostream>
using namespace std;

int main() {
    int a[100][100], m, n, tong = 0;
    cout << "Nhap m, n: "; cin >> m >> n;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
            if (a[i][j] % 2 == 0) tong += a[i][j];
        }

    cout << "Tong cac phan tu chan: " << tong << endl;
    return 0;
}