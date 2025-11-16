#include <iostream>
using namespace std;

int main() {
    int n, m;
    int A[20][20];

    cout << "Enter n, m: ";
    cin >> n >> m;

    cout << "Enter matrix A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> A[i][j];

    cout << "\nOutput:\n";
    for (int i = 0; i < n; i++) {
        int* p = A[i];

        if (i % 2 == 0) {
            for (int j = 0; j < m; j++)
                cout << p[j] << " ";
        } else {
            for (int j = m - 1; j >= 0; j--)
                cout << p[j] << " ";
        }
        cout << endl;
    }

    return 0;
}