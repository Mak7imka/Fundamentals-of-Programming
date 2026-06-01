#include <iostream>
#include <cstdio> 
#include <ctime> 


using namespace std;

int Random()
{
    return rand() % 100 - 50;
}

void fill_matrix(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            matrix[i][j] = Random(); 
        }
    }
}

void print_matrix(const int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

void multiply_matrices(const int matrix1[][100], const int matrix2[][100], int result[][100], int rows1, int cols1, int cols2) {
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols2; ++j) {
            result[i][j] = 0; 
            for (int k = 0; k < cols1; ++k) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];  
            }
        }
    }
}

int main() {
    srand(time(0));

    int rows1, cols1, rows2, cols2;

    cout << "Введіть кількість рядків і стовпців для першої матриці: ";
    cin >> rows1 >> cols1;

    cout << "\nВведіть кількість рядків і стовпців для другої матриці: ";
    cin >> rows2 >> cols2;

    if (cols1 != rows2) {
        cout << "\nПомилка: кількість стовпців першої матриці повинна дорівнювати кількості рядків другої матриці." << endl;
        return 1;
    }

   int matrix1[100][100], matrix2[100][100], result[100][100];

    fill_matrix(matrix1, rows1, cols1);
    fill_matrix(matrix2, rows2, cols2);

    multiply_matrices(matrix1, matrix2, result, rows1, cols1, cols2);

    cout << "\nПерша матриця:\n";
    print_matrix(matrix1, rows1, cols1);

    cout << "\nДруга матриця:\n";
    print_matrix(matrix2, rows2, cols2);

    cout << "\nРезультат множення матриць:\n";
    print_matrix(result, rows1, cols2);

    return 0;
}
