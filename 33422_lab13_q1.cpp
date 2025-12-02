
#include <iostream>
using namespace std;
const int MAX = 10;
void multiplyMatrixRecursive(int A[][MAX], int B[][MAX], int C[][MAX],
    int r1, int c1, int r2, int c2,
    int i, int j, int k) {
    if (i >= r1) {
        return;
    }
    if (j >= c2) {
        multiplyMatrixRecursive(A, B, C, r1, c1, r2, c2, i + 1, 0, 0);
        return;
    }
    if (k >= c1) { 
        multiplyMatrixRecursive(A, B, C, r1, c1, r2, c2, i, j + 1, 0); 
        return;
    }
     C[i][j] += A[i][k] * B[k][j];
    multiplyMatrixRecursive(A, B, C, r1, c1, r2, c2, i, j, k + 1);
}


void multiplyMatrices(int A[][MAX], int B[][MAX], int C[][MAX],
    int r1, int c1, int r2, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
        }
    }
    multiplyMatrixRecursive(A, B, C, r1, c1, r2, c2, 0, 0, 0);
}
void printMatrix(int matrix[][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << std::endl;
    }
}

int main() {
    int A[MAX][MAX] = { {1, 2}, {3, 4} };
    int B[MAX][MAX] = { {1,2}, {3,4} };
    int C[MAX][MAX];

    int r1 = 2, c1 = 2; 
    int r2 = 2, c2 = 2; 

    cout << "Matrix A:" << endl;
    printMatrix(A, r1, c1);

    cout << "Matrix B:" << endl;
    printMatrix(B, r2, c2);

    multiplyMatrices(A, B, C, r1, c1, r2, c2);

    cout << "Resultant Matrix C (A * B):" << endl;
    printMatrix(C, r1, c2);


}