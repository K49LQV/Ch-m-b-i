#include <iostream>
using namespace std;

void inDuongCheo(int a[][100], int n) {
    cout << "Cac phan tu tren 2 duong cheo:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j || i + j == n - 1)
                cout << a[i][j] << "\t";
            else
                cout << "\t";
        }
        cout << endl;
    }
}

int main() {
    int a[100][100] = { {1,2,3},{4,5,6},{7,8,9} }, n = 3;
    inDuongCheo(a, n);
    return 0;
}