#include <iostream>   // for input and output (cout, cin)
#include <fstream>    // for file reading
using namespace std;

const int MAX = 100;  // just setting the max size of the matrix

// (1) read two matrices from file
// this will open the file, read the size of the matrix, and then fill in both A and B with the numbers
void readFile(string filename, int A[MAX][MAX], int B[MAX][MAX], int &n) {
    ifstream file(filename); // this is used to open and read the file
    if (!file) { // checks if the file actually opened correctly
        cout << "Error: cannot open file." << endl;
        exit(1); // if it didn't open, stop the program
    }

    file >> n; // first number in the file will tell us how big the matrices are

    // read first matrix (Matrix A)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            file >> A[i][j]; // reading one number at a time into A
        }
    }

    // read second matrix (Matrix B)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            file >> B[i][j]; // reading one number at a time into B
        }
    }

    file.close(); // close file when done so it doesn’t stay open
}

// prints any matrix to the screen so we can see what’s inside
void printMatrix(int M[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) { // go through each row
        for (int j = 0; j < n; j++) { // go through each column
            cout << M[i][j] << " "; // print number and space
        }
        cout << endl; // start a new line after a full row
    }
    cout << endl; // extra space after printing one matrix
}

// (2) add two matrices together
// this will go through both A and B, add their matching elements, and put the result in R
void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int R[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) { // loop for rows
        for (int j = 0; j < n; j++) { // loop for columns
            R[i][j] = A[i][j] + B[i][j]; // add the two numbers together
        }
    }
}

// (3) multiply two matrices together
// for this we multiply the rows of A by the columns of B using the normal matrix math formula
void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX], int R[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) { // each row in A
        for (int j = 0; j < n; j++) { // each column in B
            R[i][j] = 0; // start with 0 before adding up products
            for (int k = 0; k < n; k++) { // multiply across row and column
                R[i][j] += A[i][k] * B[k][j]; // the main formula for multiplying matrices
            }
        }
    }
}

// (4) find the diagonal sums
// we need to add up all the numbers from top-left to bottom-right (main diagonal)
// and from top-right to bottom-left (secondary diagonal)
void diagonalSum(int A[MAX][MAX], int n) {
    int mainSum = 0; // sum for main diagonal
    int secSum = 0;  // sum for secondary diagonal

    for (int i = 0; i < n; i++) {
        mainSum += A[i][i]; // grab from top-left to bottom-right
        secSum += A[i][n - i - 1]; // grab from top-right to bottom-left
    }

    // print both of the sums
    cout << "Main diagonal sum: " << mainSum << endl;
    cout << "Secondary diagonal sum: " << secSum << endl << endl;
}

// (5) swap two rows in a matrix
// we pick two rows and switch their values using a temp variable
void swapRows(int A[MAX][MAX], int n, int r1, int r2) {
    for (int j = 0; j < n; j++) {
        int temp = A[r1][j]; // store one value temporarily
        A[r1][j] = A[r2][j]; // move row 2 value into row 1
        A[r2][j] = temp; // move the saved row 1 value into row 2
    }
}

// (6) swap two columns
// works the same way as rows but just swaps by going down the matrix
void swapCols(int A[MAX][MAX], int n, int c1, int c2) {
    for (int i = 0; i < n; i++) {
        int temp = A[i][c1];
        A[i][c1] = A[i][c2];
        A[i][c2] = temp;
    }
}

// (7) update one value in the matrix
// we just go to a specific spot (row, column) and put in a new value
void updateElement(int A[MAX][MAX], int r, int c, int val) {
    A[r][c] = val; // replaces the number at that spot
}

// main function – where everything runs
int main() {
    string filename; // variable for file name
    cout << "Enter file name: "; // ask the user for the file name
    cin >> filename; // user types it in (example: matrix.txt)

    int n; // will hold the size of the matrix
    int A[MAX][MAX], B[MAX][MAX], R[MAX][MAX]; // the matrices

    // call the function to read everything from the file
    readFile(filename, A, B, n);

    // print both matrices to make sure they loaded right
    cout << "Matrix A:" << endl;
    printMatrix(A, n);

    cout << "Matrix B:" << endl;
    printMatrix(B, n);

    // add the two matrices
    addMatrix(A, B, R, n);
    cout << "A + B:" << endl;
    printMatrix(R, n);

    // multiply the two matrices
    multiplyMatrix(A, B, R, n);
    cout << "A x B:" << endl;
    printMatrix(R, n);

    // show the diagonal sums
    diagonalSum(A, n);

    // now swap rows just to show it works
    swapRows(A, n, 0, 1);
    cout << "After swapping rows 0 and 1:" << endl;
    printMatrix(A, n);

    // swap columns too
    swapCols(A, n, 1, 2);
    cout << "After swapping cols 1 and 2:" << endl;
    printMatrix(A, n);

    // now update one element (just to test)
    updateElement(A, 0, 0, 99);
    cout << "After updating A[0][0] = 99:" << endl;
    printMatrix(A, n);

    // done with everything
    return 0;
}
