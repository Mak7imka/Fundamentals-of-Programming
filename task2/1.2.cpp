#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>

double calculate_y(int n, double x) {
    if (x <= 0) {
        double product = 1.0;
        for (int i = 0; i <= n - 1; ++i) {
            product *= (std::pow(i, 3) + i);
        }
        return product;
    } else {
        double sum = 0.0;
        for (int i = 0; i <= n - 1; ++i) {
            for (int j = 0; j <= n - 1; ++j) {
                sum += x / (i + j);
            }
        }
        return sum;
    }
}

void calculate_and_display(int n, double a, double b, double h) {
    std::ofstream file("results.txt");
    if (!file.is_open()) {
        std::cout << "Помилка відкриття файлу для запису." << std::endl;
        return;
    }

    std::cout << std::setw(10) << "x" << std::setw(20) << "y" << std::endl;
    file << std::setw(10) << "x" << std::setw(20) << "y" << std::endl;

    for (double x = a; x <= b; x += h) {
        double y = calculate_y(n, x);
        std::cout << std::fixed << std::setprecision(4) << std::setw(10) << x << std::setw(20) << y << std::endl;
        file << std::fixed << std::setprecision(4) << std::setw(10) << x << std::setw(20) << y << std::endl;
    }

    file.close();
    std::cout << "Результати збережено у файл 'results.txt'" << std::endl;
}

int main() {
    int n;
    double a, b, h;

    std::cout << "Введіть значення n: ";
    std::cin >> n;

    std::cout << "Введіть початок інтервалу (a): ";
    std::cin >> a;

    std::cout << "Введіть кінець інтервалу (b): ";
    std::cin >> b;

    std::cout << "Введіть крок (h): ";
    std::cin >> h;

    calculate_and_display(n, a, b, h);

    return 0;
}