// #include <iostream>
// #include <fstream>
// #include <cmath>
// #include <cstdlib>

// using namespace std;

// int** createMatrix(int rows, int cols) {
//     int** matrix = new int*[rows];
//     for (int i = 0; i < rows; ++i) {
//         matrix[i] = new int[cols];
//     }
//     return matrix;
// }

// void readMatrixFromFile(const string& filename, int** matrix, int& rows, int& cols) {
//     ifstream inFile(filename);
//     if (!inFile) {
//         cerr << "Помилка відкриття файлу!" << endl;
//         exit(1);
//     }

//     inFile >> rows >> cols;

//     for (int i = 0; i < rows; ++i) {
//         for (int j = 0; j < cols; ++j) {
//             inFile >> *(*(matrix + i) + j); 
//         }
//     }
//     inFile.close();
//     cout << "Матриця з файлу '" << filename << "' зчитана, розмір: " << rows << "x" << cols << endl;
// }

// void processMatrix(int** inputMatrix, int rows, int cols, int** outputMatrix) {
//     for (int i = 0; i < rows; ++i) {
//         for (int j = 0; j < cols; ++j) {
//             *(*(outputMatrix + i) + j) = (*(*(inputMatrix + i) + j) > 0) ? static_cast<int>(sqrt(*(*(inputMatrix + i) + j))) : *(*(inputMatrix + i) + j);
//         }
//     }
// }

// void writeMatrixToFileAndConsole(const string& filename, int** matrix, int rows, int cols) {
//     ofstream outFile(filename);
//     if (!outFile) {
//         cerr << "Помилка створення файлу!" << endl;
//         exit(1);
//     }

//     cout << "\nМатриця записана до файлу '" << filename << endl;
//     for (int i = 0; i < rows; ++i) {
//         for (int j = 0; j < cols; ++j) {
//             outFile << *(*(matrix + i) + j) << " ";
//             cout << *(*(matrix + i) + j) << "\t";
//         }
//         outFile << endl;
//         cout << endl;
//     }

//     outFile.close();
// }

// void getMaxInRows(int** matrix, int rows, int cols, int* maxArray) {
//     for (int i = 0; i < rows; ++i) {
//         int* row = *(matrix + i);
//         int maxElem = *row;
//         for (int j = 1; j < cols; ++j) {
//             if (*(row + j) > maxElem) {
//                 maxElem = *(row + j);
//             }
//         }
//         *(maxArray + i) = maxElem;
//     }
// }

// void writeMaxToFile(const string& filename, int* maxArray, int rows) {
//     ofstream outFile(filename);
//     if (!outFile) {
//         cerr << "Помилка створення файлу для максимальних елементів!" << endl;
//         exit(1);
//     }

//     outFile << "Максимальні елементи кожного рядка :" << endl;
//     for (int i = 0; i < rows; ++i) {
//         outFile << *(maxArray + i) << " ";
//         cout << *(maxArray + i) << " ";
//     }
//     outFile << endl;
//     cout << endl;

//     outFile.close();
// }

// void deleteMatrix(int** matrix, int rows) {
//     for (int i = 0; i < rows; ++i) {
//         delete[] matrix[i];
//     }
//     delete[] matrix;
// }

// int main() {
//     const string inputFilename = "input.txt";
//     const string processedFilename = "processed_matrix.txt";
//     const string resultFilename = "result_matrix.txt";
//     const string maxElementsFilename = "max_elements.txt";

//     int rows, cols;
//     int** inputMatrix = createMatrix(100, 100); 
//     readMatrixFromFile(inputFilename, inputMatrix, rows, cols);

//     int** processedMatrix = createMatrix(rows, cols);
//     processMatrix(inputMatrix, rows, cols, processedMatrix);

//     writeMatrixToFileAndConsole(processedFilename, inputMatrix, rows, cols);
//     writeMatrixToFileAndConsole(resultFilename, processedMatrix, rows, cols);

//     int* maxElements = new int[rows];
//     getMaxInRows(processedMatrix, rows, cols, maxElements);

//     writeMaxToFile(maxElementsFilename, maxElements, rows);

//     cout << "\nМаксимальні елементи кожного рядка:\n";
//     for (int i = 0; i < rows; ++i) {
//         cout << *(maxElements + i) << " ";
//     }
//     cout << endl;

//     delete[] maxElements;
//     deleteMatrix(inputMatrix, rows);
//     deleteMatrix(processedMatrix, rows);

//     return 0;
// }
#include <stdio.h>

void mx_say_wake_up(void);

int main(void){
    mx_say_wake_up();
    return 0;
}

void mx_say_wake_up(void) {
    printf("Wake up, NEO \\ (^_^) / ...\nThe Matrix has you...");
}
