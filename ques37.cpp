#include <iostream>
using namespace std;

int main() {
    int m, n, p, q;

    cout << "Enter rows and columns of first matrix (m x n): ";
    cin >> m >> n;

    cout << "Enter rows and columns of second matrix (p x q): ";
    cin >> p >> q;

    if (n != p) {
        cout << "Matrix multiplication not possible!";
        return 0;
    }

    int A[10][10], B[10][10], result[10][10] = {0};

    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            cin >> B[i][j];
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            for (int k = 0; k < n; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "\nResultant matrix:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}