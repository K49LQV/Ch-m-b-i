#include <iostream>
using namespace std;

void inPhanTuDuoi5(int a[][100], int m, int n) {
    cout << "Cac phan tu co chu so tan cung la 5: ";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (abs(a[i][j]) % 10 == 5)
                cout << a[i][j] << " ";
    cout << endl;
}

int main() {
    int a[100][100] = { {15, 22}, {35, 40} }, m = 2, n = 2;
    inPhanTuDuoi5(a, m, n);
    return 0;
}