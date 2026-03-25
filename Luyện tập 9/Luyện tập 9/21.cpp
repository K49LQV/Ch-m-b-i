#include <iostream>
using namespace std;

int main() {
    int a[100][100], n;
    cout << "Nhap cap ma tran vuong n: "; cin >> n;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    int maxTong;
    bool khoiTao = false;

    // Duong cheo song song cheo chinh co hieu chi so i-j = k
    // k chay tu -(n-1) den (n-1)
    for (int k = -(n - 1); k <= n - 1; k++) {
        int tongHienTai = 0;
        for (int i = 0; i < n; i++) {
            int j = i - k;
            if (j >= 0 && j < n) {
                tongHienTai += a[i][j];
            }
        }
        if (!khoiTao || tongHienTai > maxTong) {
            maxTong = tongHienTai;
            khoiTao = true;
        }
    }

    cout << "Tong lon nhat trong cac duong cheo song song cheo chinh: " << maxTong << endl;
    return 0;
}