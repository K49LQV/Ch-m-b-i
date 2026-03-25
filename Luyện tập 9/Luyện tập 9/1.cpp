#include <iostream>
#include <iomanip>
using namespace std;

void nhap(float a[][100], int m, int n) {
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
}

void xuat(float a[][100], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << setw(8) << a[i][j];
        cout << endl;
    }
}

int main() {
    float a[100][100];
    int m, n;
    cout << "Nhap m, n: "; cin >> m >> n;
    nhap(a, m, n);
    xuat(a, m, n);
    return 0;
}