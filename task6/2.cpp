#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

double** createMatrix(int rows, int cols) {
    double** matrix = new double*[rows];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new double[cols];
    }
    return matrix;
}

void fillMatrix(double** matrix, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            matrix[i][j] = rand() % 10 + static_cast<double>(rand()) / RAND_MAX; 
        }
    }
}

void printMatrix(double** matrix, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << fixed << setprecision(2) << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

double** multiplyMatrices(double** matrixA, int rowsA, int colsA, double** matrixB, int rowsB, int colsB) {
    double** result = createMatrix(rowsA, colsB);
    for (int i = 0; i < rowsA; ++i) {
        for (int j = 0; j < colsB; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < colsA; ++k) {
                result[i][j] += matrixA[i][k] * matrixB[k][j];
            }
        }
    }
    return result;
}

void deleteMatrix(double** matrix, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    srand(time(0));

    int rowsA, colsA, rowsB, colsB;

    cout << "Введіть кількість рядків і стовпців першої матриці: ";
    cin >> rowsA >> colsA;

    cout << "Введіть кількість рядків і стовпців другої матриці: ";
    cin >> rowsB >> colsB;

    if (colsA != rowsB) {
        cout << "Помилка: розміри матриць не узгоджені для множення!" << endl;
        return 1;
    }

    double** matrixA = createMatrix(rowsA, colsA);
    double** matrixB = createMatrix(rowsB, colsB);

    fillMatrix(matrixA, rowsA, colsA);
    fillMatrix(matrixB, rowsB, colsB);

    cout << "\nМатриця A:" << endl;
    printMatrix(matrixA, rowsA, colsA);

    cout << "\nМатриця B:" << endl;
    printMatrix(matrixB, rowsB, colsB);

    double** resultMatrix = multiplyMatrices(matrixA, rowsA, colsA, matrixB, rowsB, colsB);

    cout << "\nДобуток матриць (A * B):" << endl;
    printMatrix(resultMatrix, rowsA, colsB);

    deleteMatrix(matrixA, rowsA);
    deleteMatrix(matrixB, rowsB);
    deleteMatrix(resultMatrix, rowsA);

    return 0;
}
