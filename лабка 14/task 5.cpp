#include <iostream>
using namespace std;

int main() {
    int n;
    int A[20][20];

    cout << "Enter n: ";
    cin >> n;

    cout << "Enter  matrix A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    int diag[20], k = 0;

    for (int i = 0; i < n; i++) {
        diag[k++] = A[i][i];
    }

    for (int i = 0; i < k - 1; i++)
        for (int j = i + 1; j < k; j++)
            if (diag[j] < diag[i])
                swap(diag[i], diag[j]);

    for (int i = 0; i < n; i++)
        A[i][i] = diag[i];

    cout << "Matrix after diagonal sorting:\n";
    for (int i = 0; i < n; i++) {
        int* p = A[i];
        for (int j = 0; j < n; j++)
            cout << p[j] << "\t";
        cout << endl;
    }

    return 0;
}