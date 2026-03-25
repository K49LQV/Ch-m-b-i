#include <iostream>
#include <iomanip>
using namespace std;

void inDuoiCheoChinh(int a[][100], int n) {
    cout << "Cac phan tu phia duoi duong cheo chinh:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > j) { // Dieu kien bai 8 
                cout << setw(4) << a[i][j];
            }
            else {
                cout << setw(4) << " ";
            }
        }
        cout << endl;
    }
}

int main() {
    int n = 4;
    int a[100][100] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    inDuoiCheoChinh(a, n);
    return 0;
}