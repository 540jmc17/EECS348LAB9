#include <iostream>  
#include <fstream>    
using namespace std;

// Maximum matrix size
const int MAX = 100;

// This is the first part
void readFile(string filename, int A[MAX][MAX], int B[MAX][MAX], int &n) {
    ifstream file(filename);
    if (!file) {
        cout << "Error: cannot open file.\n";
        exit(1);
    }

    file >> n; // this is where we will read the matrix size

    // Here we will read the read the first matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            file >> A[i][j];

    //HEre we will read the second matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            file >> B[i][j];
}

// Print a matrix
void printMatrix(int M[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << M[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

// (2) Add two matrices
void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int R[MAX][MAX], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            R[i][j] = A[i][j] + B[i][j];
}

// (3) Multiply two matrices
void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX], int R[MAX][MAX], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            R[i][j] = 0;
            for (int k = 0; k < n; k++)
                R[i][j] += A[i][k] * B[k][j];
        }
}

// (4) Get diagonal sums
void diagonalSum(int A[MAX][MAX], int n) {
    int mainSum = 0, secSum = 0;
    for (int i = 0; i < n; i++) {
        mainSum += A[i][i];
        secSum += A[i][n - 1 - i];
    }
    cout << "Main diagonal sum: " << mainSum << endl;
    cout << "Secondary diagonal sum: " << secSum << endl << endl;
}

// (5) Swap two rows
void swapRows(int A[MAX][MAX], int n, int r1, int r2) {
    for (int j = 0; j < n; j++) {
        int temp = A[r1][j];
        A[r1][j] = A[r2][j];
        A[r2][j] = temp;
    }
}

// (6) Swap two columns
void swapCols(int A[MAX][MAX], int n, int c1, int c2) {
    for (int i = 0; i < n; i++) {
        int temp = A[i][c1];
        A[i][c1] = A[i][c2];
        A[i][c2] = temp;
    }
}

// (7) Update one element
void updateElement(int A[MAX][MAX], int r, int c, int val) {
    A[r][c] = val;
}

// -------------------------
// Main program
// -------------------------
int main() {
    string filename;
    cout << "Enter file name: ";
    cin >> filename;

    int n;
    int A[MAX][MAX], B[MAX][MAX], R[MAX][MAX];

    // (1) Read from file
    readFile(filename, A, B, n);

    cout << "Matrix A:\n";
    printMatrix(A, n);

    cout << "Matrix B:\n";
    printMatrix(B, n);

    // (2) Add matrices
    addMatrix(A, B, R, n);
    cout << "A + B:\n";
    printMatrix(R, n);

    // (3) Multiply matrices
    multiplyMatrix(A, B, R, n);
    cout << "A x B:\n";
    printMatrix(R, n);

    // (4) Diagonal sums
    diagonalSum(A, n);

    // (5) Swap rows
    swapRows(A, n, 0, 1);
    cout << "After swapping rows 0 and 1:\n";
    printMatrix(A, n);

    // (6) Swap columns
    swapCols(A, n, 1, 2);
    cout << "After swapping cols 1 and 2:\n";
    printMatrix(A, n);

    // (7) Update element
    updateElement(A, 0, 0, 99);
    cout << "After updating A[0][0] = 99:\n";
    printMatrix(A, n);

    return 0;
}




























