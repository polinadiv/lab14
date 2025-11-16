#include <iostream>
using namespace std;

int main() {
    int n;
    int A[20][20];

    cout << "Enter size n: ";
    cin >> n;

    cout << "Enter matrix A:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    int maxMain = A[0][0];
    int minSide = A[0][n - 1];

    for (int i = 0; i < n; i++) {
        int* p = A[i];
        if (p[i] > maxMain) maxMain = p[i];
        if (p[n-1-i] < minSide) minSide = p[n-1-i];
    }

    cout << "Maximum of main diagonal = " << maxMain << endl;
    cout << "Minimum of side diagonal = " << minSide << endl;
    cout << "Difference = " << maxMain - minSide << endl;

    return 0;
}