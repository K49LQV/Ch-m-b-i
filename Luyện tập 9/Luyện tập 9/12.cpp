#include <iostream>
using namespace std;

int main() {
    int a[100][100], m, n, k, tong = 0;
    cout << "Nhap m, n: "; cin >> m >> n;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
        }

    cout << "Nhap cot k can tinh tong (0 -> " << n - 1 << "): "; cin >> k;

    if (k >= 0 && k < n) {
        for (int i = 0; i < m; i++) tong += a[i][k];
        cout << "Tong cot " << k << " la: " << tong << endl;
    }
    else {
        cout << "Cot khong hop le!" << endl;
    }
    return 0;
}