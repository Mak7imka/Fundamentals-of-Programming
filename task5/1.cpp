#include <iostream>
using namespace std;

double findMin(const double arr[], int size) {
    double minVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    return minVal;
}

double findMax(const double arr[], int size) {
    double maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

int main() {
    int size;
    cout << "Введіть кількість елементів у масиві: ";
    cin >> size;

    double arr[size];
    string choice;
  
    cout << "Автозаповнення масиву? (yes/no): ";
    cin >> choice;

    if (choice == "yes") {
        srand(time(0)); 
        cout << "Автоматично згенерований масив:\n";
        for (int i = 0; i < size; i++) {
            arr[i] = rand() % 200 - 100; 
            cout << arr[i] << " ";
        }
        cout << endl;
    } else if (choice == "no") {
        cout << "Введіть елементи масиву:\n";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    } else {
        cout << "Невірний вибір. Завершення програми.\n";
        return 1;
    }

    double sum = findMin(arr, size) + findMax(arr, size);

    cout << "Сума мінімального (" << findMin(arr, size) <<") і максимального ("<< findMax(arr, size) <<") елементів = " << sum << endl;

    return 0;
}
