#include <iostream>
using namespace std;

int main() {
    int n, m;
    int A[20][20];
    int B[20];

    cout << "Enter n, m: ";
    cin >> n >> m;

    cout << "Enter matrix A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> A[i][j];

    for (int i = 0; i < n; i++) {
        int* p = A[i];
        int minVal = p[0];
        for (int j = 1; j < m; j++)
            if (p[j] < minVal)
                minVal = p[j];

        B[i] = minVal;
    }

    cout << "Array of minimal elements: ";
    for (int i = 0; i < n; i++)
        cout << B[i] << " ";

    return 0;
}