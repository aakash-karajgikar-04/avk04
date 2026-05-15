#include <iostream>
#include <iomanip>
using namespace std; 

// Gathering user input on all of the matrix entries..

double** inputMatrix(int numRows, int numCols) {
    double** myMatrix = new double*[numRows];
    for (int i = 0; i < numRows; i++) {
        myMatrix[i] = new double[numCols];
    }
    
    for (int i = 0; i < numRows; i++) {
        cout << "Row " << (i + 1) << '\n';
        for (int j = 0; j < numCols; j++) {
            cout << "Column " 
            << (j + 1) << ": ";
            cin >> myMatrix[i][j];
        }
    }
    
    return myMatrix;
    
    for (int i = 0; i < numRows; i++)
        delete [] myMatrix[i];
    
    delete [] myMatrix;
    
    myMatrix = nullptr;
}

double** matrixMultipliation(int, int, int, int);

double** matrixAddition(int, int, int, int);

double** matrixSubtraction(int, int, int, int);

double** matrixTranspose(int, int);

int main() {
    
    int r1, 
        c1, 
        r2, 
        c2, 
        rows, 
        cols;
    
    double** matrixSum = nullptr;
    double** matrixProduct = nullptr;
    double** matrixTrans = nullptr;
    double** matrixDiff = nullptr;
    char choice;
    
    cout << "What type of matrix operation "
    << "are we performing today? (Please choose "
    << "only uppercase or lowercase of the following letters:\n"
    << "m, a, s, t \n";
    cin >> choice;
    
    switch (choice) {
        case 'm': case 'M': {
            
            cout << "MATRIX MULTIPLICATION:\n\n";
            cout << "Size of first matrix: ";
            cin >> r1 >> c1;
            
            cout << "Size of second matrix: ";
            cin >> r2 >> c2;
            
            // Adjusting the dimensions to properly 
            // perform matrix multiplication...
            
            if (r2 != c1) {
                cout << "Adjusting the number"
                << " of rows of the second"
                << " matrix to "
                << to_string(c1) 
                << " for a valid dimension"
                << " to perform the matrix "
                << "product.\n\n";
                r2 = c1;
            } 
            
            cout << "First matrix is a " << r1 
            << " by " << c1 << " matrix;"
            << " while the second matrix is a " 
            << r2 << " by " << c2 << 
            " matrix. " << endl;
            
            matrixProduct 
            = matrixMultipliation(r1, c1, r2, c2);
            
            // **** Matrix Product ****
            
            cout << "PRODUCT OF THE TWO MATRICES:\n";
            
            for (int i = 0; i < r1; i++) {
                cout << "[";
                for (int j = 0; j < c2; j++) {
                    cout << setw(10)
                    << setfill(' ')
                    << fixed
                    << setprecision(4)
                    << internal
                    << matrixProduct[i][j];
                } 
                cout << setw(10) << setfill(' ') 
                << "]" << '\n';
            }
            break;
        }
        case 'a': case 'A': {
            int num_rows, num_cols;
            
            cout << "MATRIX ADDITION:\n\n";
            
            cout << "Size of first matrix: ";
            cin >> r1 >> c1;
            
            cout << "Size of second matrix: ";
            cin >> r2 >> c2;
            
            
            // Adjusting the dimensions to properly 
            // perform matrix addition...
            
            if (r2 != r1 || c2 != c1) {
                cout << "Adjusting the number "
                << "of rows of the second "
                << "matrix to be the same as "
                << "the number "
                << "of rows of the first matrix"
                << " and the same is the case"
                << " with the number of columns.";
                r2 = r1;
                c2 = c1;
            } 
            
            matrixSum = matrixAddition(r1, c1, r2, c2);
            
            cout << "Sum of the two matrices:\n";
            
            for (int i = 0; i < r1; i++) {
                cout << "[";
                for (int j = 0; j < c2; j++) {
                    cout << setw(10)
                    << setfill(' ')
                    << fixed
                    << setprecision(4)
                    << internal
                    << matrixSum[i][j];
                } 
                cout << setw(10) << setfill(' ') 
                << "]" << '\n';
            }
            break;
        }
        case 's': case 'S': {
            cout << "MATRIX SUBTRACTION:\n\n";
            cout << "Size of first matrix: ";
            cin >> r1 >> c1;
            
            cout << "Size of second matrix: ";
            cin >> r2 >> c2;
            
            // Adjusting the dimensions to properly 
            // perform matrix addition...
            
            if (r2 != r1 || c2 != c1) {
                cout << "Adjusting the number "
                << "of rows of the second "
                << "matrix to be the same as "
                << "the number "
                << "of rows of the first matrix"
                << " and the same is the case"
                << " with the number of columns.";
                r2 = r1;
                c2 = c1;
            } 
            
            matrixDiff = matrixSubtraction(r1, c1, r2, c2);
            
            cout << "Difference of the two matrices:\n";
            
            for (int i = 0; i < r1; i++) {
                cout << "[";
                for (int j = 0; j < c2; j++) {
                    cout << setw(10) 
                    << setfill(' ')
                    << fixed
                    << setprecision(4)
                    << internal
                    << matrixDiff[i][j];
                } 
                cout << setw(10) << setfill(' ') 
                << "]" << endl;
            }
            break;
        }
        case 't': case 'T': {
            cout << "MATRIX TRANSPOSE:\n";
            cout << "Size of the matrix to transpose: ";
            cin >> rows >> cols;
            matrixTrans = matrixTranspose(rows, cols);
            
            cout << "TRANSPOSE OF THE MATRIX:\n";
            
            
            
            for (int i = 0; i < cols; i++) {
                cout << "[";
                for (int j = 0; j < rows; j++) {
                    cout << setw(10) 
                    << setfill(' ')
                    << fixed
                    << setprecision(4)
                    << internal
                    << matrixTrans[i][j];
                } 
                cout << setw(10) << setfill(' ') 
                << "]" << '\n';
            }
            break;
        }
        default: 
            cout << "Sorry, you must only "
            << "choose the given letters. ";
    };
    
    int i;
    
    // Deleting all of the pointers to avoid memory leaks.
    
    if (matrixProduct != nullptr) {
        for (i = 0; i < r1; ++i) 
            delete [] matrixProduct[i];
        delete [] matrixProduct;
        matrixProduct = nullptr;
    } else if (matrixSum != nullptr) {
        for (i = 0; i < r1; ++i)
            delete [] matrixSum[i];
        delete [] matrixSum;
        matrixSum = nullptr;
    } else if (matrixTrans != nullptr) {
        for (i = 0; i < cols; i++)
            delete [] matrixTrans[i];
        delete [] matrixTrans;
        matrixTrans = nullptr;
    } else if (matrixDiff != nullptr) {
        for (i = 0; i < cols; i++)
            delete [] matrixDiff[i];
        delete [] matrixDiff;
        matrixDiff = nullptr;
    } 
    
    return 0;
}

/*
Performing the task of Matrix multiplication. 
This is by far the trickiest operation from 
the others that were done in the program, because
we are dealing with the dot product of the rows
of the first matrix with the columns of the second 
matrix. This deals with a nested for loop of degree
three, not two, like we would normally use for 
matrix addition/subtraciton, transpose, etc.
There needs to be another loop for the number 
of dot products that are to be taken to get to our 
resulting matrix.
Here, in order for matrix products to work, we must
simply make sure that the number of columns in the
first matrix is the exact same as the number of
rows in the second matrix, that is when the matrix 
product will work.
*/

double** matrixMultipliation(int r1, int c1, 
int r2, int c2) {
    
    cout << "\nFirst Matrix:\n";
    double** firstMatrix = inputMatrix(r1, c1);
    
    cout << "\nSecond Matrix:\n";
    double** secondMatrix = inputMatrix(r2, c2);
    
    
    
    double** resultingMatrix = new double*[r1];
    
    for (int i = 0; i < r1; i++) {
        resultingMatrix[i] = new double[c2];
        for (int j = 0; j < c2; j++) {
            resultingMatrix[i][j] = 0;
        }
    }
    
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                resultingMatrix[i][j]
                += firstMatrix[i][k]
                * secondMatrix[k][j];
            }
        }
    }
    
    for (int i = 0; i < r1; i++) 
        delete [] firstMatrix[i];
    
    for (int i = 0; i < r2; i++)
        delete [] secondMatrix[i];
    
    delete [] firstMatrix;
    delete [] secondMatrix;
    
    firstMatrix = secondMatrix = nullptr;
    
    return resultingMatrix;
    
}

/*
This matrix operation along with matrix subtaction is 
very straight-forward to do in C++ as doing it in 
raw math (linear algebra) and what not. We just 
have to make sure that the number of rows of both 
matrices match, along with number of columns, any 
amount of rows and columns can be chosen, but 
they have to match across two matrices in order
for matrix addition/subtraction to work.
*/

double** matrixAddition(int r1, int c1, 
int r2, int c2) {
    
    cout << "\nFirst Matrix:\n";
    double** firstMatrix = inputMatrix(r1, c1);
    
    cout << "\nSecond Matrix:\n";
    double** secondMatrix = inputMatrix(r2, c2);
    
    double** resultingMatrix = new double*[r1];
    
    for (int i = 0; i < r1; i++) {
        resultingMatrix[i] = new double[c2];
        for (int j = 0; j < c2; j++) {
            resultingMatrix[i][j] = 0;
        }
    }
    
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            resultingMatrix[i][j]
            = firstMatrix[i][j]
            + secondMatrix[i][j];
        }
    }
    
    for (int i = 0; i < r1; i++) 
        delete [] firstMatrix[i];
    
    for (int i = 0; i < r2; i++)
        delete [] secondMatrix[i];
    
    delete [] firstMatrix;
    delete [] secondMatrix;
    
    firstMatrix = secondMatrix = nullptr;
    
    return resultingMatrix;
    
}

double** matrixSubtraction(int r1, int c1, 
int r2, int c2) {
    
    cout << "\nFirst Matrix:\n";
    double** firstMatrix = inputMatrix(r1, c1);
    
    cout << "\nSecond Matrix:\n";
    double** secondMatrix = inputMatrix(r2, c2);
    
    double** resultingMatrix = new double*[r1];
    
    for (int i = 0; i < r1; i++) {
        resultingMatrix[i] = new double[c2];
        for (int j = 0; j < c2; j++) {
            resultingMatrix[i][j] = 0;
        }
    }
    
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            resultingMatrix[i][j]
            = firstMatrix[i][j];
            - secondMatrix[i][j];
        }
    }
    
    for (int i = 0; i < r1; i++) 
        delete [] firstMatrix[i];
    
    for (int i = 0; i < r2; i++)
        delete [] secondMatrix[i];
    
    delete [] firstMatrix;
    delete [] secondMatrix;
    
    firstMatrix = secondMatrix = nullptr;
    
    return resultingMatrix;
    
}

/*
Probably the simplest operation for matrices compared to others.
All that is needed is to simply just swap the entries across the 
main diagonal. (i.e. the entry that belonged in the 5th column and
3rd row in the original matrix would be entry in the 3rd column and 
5th row in the new matrix, that's all the set of operation that would 
need to be done, swapping across the main diagonal, while keeping
the main diagonal entries (if our i == j) the exact same)

Here is some pseudocode regarding that:
if (currentRow == CurrentColumn) {
    Entry is the same
}
else {
    swap(Entry[CurrentRow][CurrentColumn], Entry[CurrentColumn][CurrentRow])
}
*/

double** matrixTranspose(int num_rows, 
int num_cols) {
    double** matrixToTranspose 
    = inputMatrix(num_rows, num_cols);
    
    int temp = num_rows;
    num_rows = num_cols; 
    num_cols = temp;
    
    double** resultingMatrix = new double*[num_rows];
    
    for (int i = 0; i < num_rows; ++i) {
        resultingMatrix[i] = new double[num_cols];
        for (int j = 0; j < num_cols; j++) {
            resultingMatrix[j][i]
            = matrixToTranspose[j][i];
        }
    }
    
    for (int i = 0; i < num_cols; ++i) 
        delete [] matrixToTranspose[i];
    delete [] matrixToTranspose;

    return resultingMatrix;
    
}