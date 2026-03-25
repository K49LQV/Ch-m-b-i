#include <iostream>
using namespace std;

int main() {
    int a[100][100], m, n;
    float tongMin = 0;
    cout << "Nhap m, n: "; cin >> m >> n;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            cout << "a[" << i << "][" << j << "]: "; cin >> a[i][j];
        }

    for (int j = 0; j < n; j++) {
        int minCot = a[0][j];
        for (int i = 1; i < m; i++) {
            if (a[i][j] < minCot) minCot = a[i][j];
        }
        tongMin += minCot;
    }

    cout << "Trung binh cong cac gia tri nho nhat moi cot: " << tongMin / n << endl;
    return 0;
}