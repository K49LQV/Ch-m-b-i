#include <iostream>
using namespace std;

int main() {
    int a[100][100], n, tong = 0;
    cout << "Nhap cap ma tran vuong n: "; cin >> n;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
        }

    for (int i = 0; i < n; i++) tong += a[i][i]; // Duong cheo chinh i == j

    cout << "Tong tren duong cheo chinh: " << tong << endl;
    return 0;
}