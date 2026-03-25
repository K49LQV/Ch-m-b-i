#include <iostream>
using namespace std;

int main() {
    int a[100][100], m, n, tong = 0;
    cout << "Nhap so dong m va so cot n: "; cin >> m >> n;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
        }

    // Tinh tong dong dau tien (chi so i = 0)
    for (int j = 0; j < n; j++) {
        tong += a[0][j];
    }

    cout << "Tong cac phan tu dong dau tien: " << tong << endl;
    return 0;
}