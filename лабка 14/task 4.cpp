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

    int sumP = 0, sumN = 0;
    int cntP = 0, cntN = 0, zeros = 0;

    for (int i = 0; i < n; i++) {
        int* p = A[i];
        for (int j = 0; j < m; j++) {
            if (p[j] > 0) {
                sumP += p[j];
                cntP++;
            } else if (p[j] < 0) {
                sumN += p[j];
                cntN++;
            } else {
                zeros++;
            }
        }
    }

    cout << "Average of positives: ";
    if (cntP) cout << (double)sumP / cntP << endl;
    else cout << "nothing\n";

    cout << "Average of negatives: ";
    if (cntN) cout << (double)sumN / cntN << endl;
    else cout << "nothing\n";

    cout << "Amount of zeros = " << zeros << endl;

    return 0;
}