#include <iostream>
using namespace std;

bool laSNT(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

bool laSoHoanThien(int n) {
    if (n < 6) return false;
    int s = 0;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) s += i;
    return s == n;
}

int main() {
    int a[100][100], m, n, sSNT = 0, sSHT = 0;
    cout << "Nhap m, n: "; cin >> m >> n;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
            if (laSNT(a[i][j])) sSNT += a[i][j];
            if (laSoHoanThien(a[i][j])) sSHT += a[i][j];
        }

    cout << "Tong cac so nguyen to: " << sSNT << endl;
    cout << "Tong cac so hoan thien: " << sSHT << endl;
    return 0;
}