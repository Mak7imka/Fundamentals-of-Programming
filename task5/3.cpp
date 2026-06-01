#include <iostream>
#include <cstdlib>
#include <cmath>
#include <ctime>

using namespace std;

int Random() {
    return rand() % 200 - 100;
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

void replace_with_sqrt(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (matrix[i][j] > 0) {
                matrix[i][j] = static_cast<int>(sqrt(matrix[i][j])); 
            }
        }
    }
}

void max_in_rows(const int matrix[][100], double max_elements[], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        double max_val = -1; 
        for (int j = 0; j < cols; ++j) {
            if (matrix[i][j] > max_val) {
                max_val = matrix[i][j];
            }
        }
        max_elements[i] = max_val;
    }
}

void print_arr(const double arr[], int rows) {
    for (int i = 0; i < rows; ++i) {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

int main() {
    srand(time(0));
    int rows = 3, cols = 5;
    
    int matrix[100][100];    
    double max_elements[100]; 

    fill_matrix(matrix, rows, cols);

    cout << "Початкова матриця:\n";
    print_matrix(matrix, rows, cols);


    replace_with_sqrt(matrix, rows, cols);
    cout << "\nМатриця після заміни додатніх елементів:\n";
    print_matrix(matrix, rows, cols);

    max_in_rows(matrix, max_elements, rows, cols);
    cout << "\nМасив максимальних елементів кожного рядка:\n";
    print_arr(max_elements, rows);

    return 0;
}
