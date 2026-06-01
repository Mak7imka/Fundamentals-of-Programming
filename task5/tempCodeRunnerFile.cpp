#include <iostream>
#include <cstdlib> // для rand() і srand()
#include <ctime>   // для time()

using namespace std;

// Функція для виведення масиву
void printArray(int arr[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void fill_matrix(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            matrix[i][j] = rand() % 200 - 100; 
        }
    }
}

void selectionSort(int arr[][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols - 1; ++j) {
            int minIndex = j;
            for (int k = j + 1; k < cols; ++k) {
                if (arr[i][k] < arr[i][minIndex]) {
                    minIndex = k;
                }
            }
            // Обмін елементів у рядку
            if (minIndex != j) {
                swap(arr[i][j], arr[i][minIndex]);
            }
        }
    }
}


int main() {
    srand(time(0)); 
    
    int rows, cols;

    cout << "Введіть кількість рядків масиву: ";
    cin >> rows >> cols;

    int arr[rows][100]; 

    fill_matrix(arr, rows, cols);

    cout << "\nПочатковий масив:" << endl;
    printArray(arr, rows, cols);

    selectionSort(arr, rows, cols);

    cout << "\nВідсортований масив за зростанням:" << endl;
    printArray(arr, rows, cols);

    return 0;
}
