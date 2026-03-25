#include <iostream>
using namespace std;

int main() {
    int a[100][100], n;
    cout << "Nhap cap ma tran vuong n: "; cin >> n;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    int tongMinPhu = 0;
    // Co 2n-1 duong cheo phu, moi duong cheo co tong chi so i+j = k
    for (int k = 0; k <= 2 * n - 2; k++) {
        int minDCP;
        bool khoiTao = false;
        for (int i = 0; i < n; i++) {
            int j = k - i;
            if (j >= 0 && j < n) {
                if (!khoiTao || a[i][j] < minDCP) {
                    minDCP = a[i][j];
                    khoiTao = true;
                }
            }
        }
        tongMinPhu += minDCP;
    }

    cout << "Tong cac gia tri nho nhat tren cac duong cheo phu: " << tongMinPhu << endl;
    return 0;
}