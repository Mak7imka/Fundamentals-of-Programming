#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

double findMin(double* arr, int size) {
    double min = *arr; 
    for (int i = 1; i < size; ++i) {
        if (*(arr + i) < min) {
            min = *(arr + i);
        }
    }
    return min;
}

double findMax(double* arr, int size) {
    double max = *arr; 
    for (int i = 1; i < size; ++i) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int size;
    cout << "Введіть розмір масиву: ";
    cin >> size;

    double* arr = new double[size];

    srand(time(0));

    for (int i = 0; i < size; ++i) {
        *(arr + i) = rand() % 101 + static_cast<double>(rand()) / RAND_MAX; 
    }

    cout << "Початковий масив: ";
    for (int i = 0; i < size; ++i) {
        cout << fixed << setprecision(2) << *(arr + i) << " ";
    }
    cout << endl;

    double minElement = findMin(arr, size);
    double maxElement = findMax(arr, size);

    cout << "\nМінімальний елемент: " << minElement << endl;
    cout << "\nМаксимальний елемент: " << maxElement << endl;
    cout << "\nСума мінімального і максимального елементів: " << minElement + maxElement << endl;

    ofstream outFile("result1.txt");
    if (outFile.is_open()) {
        outFile << "\nПочатковий масив: ";
        for (int i = 0; i < size; ++i) {
            outFile << fixed << setprecision(2) << *(arr + i) << " ";
        }
        outFile << endl;
        outFile << "\nМінімальний елемент: " << minElement << endl;
        outFile << "\nМаксимальний елемент: " << maxElement << endl;
        outFile << "\nСума мінімального і максимального елементів: " << minElement + maxElement << endl;
        outFile.close();
        cout << "\nРезультати записані в файл result1.txt" << endl;
    } else {
        cout << "Не вдалося відкрити файл для запису." << endl;
    }

    delete[] arr;

    return 0;
}
