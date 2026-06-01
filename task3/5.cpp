#include <iostream>
#include <cmath>

int main() {
    double a, b, h;
    int n;
    
    std::cout << "Введіть початок інтервалу a: ";
    std::cin >> a;
    std::cout << "Введіть кінець інтервалу b: ";
    std::cin >> b;
    std::cout << "Введіть крок h: ";
    std::cin >> h;
    std::cout << "Введіть значення n: ";
    std::cin >> n;

    for (double x = a; x <= b; x += h) {
        double y;

        if (x <= 0) {
            double p = 1;
            for (int i = 0; i < n; i++) {
                p *= (pow(i, 3) + x);
            }
            y = p + x;
        } else {
            y = 0.0;
            for (int i = 1; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    y += x / (i + j);
                }
            }
        }

        std::cout << "\n x = " << x << ", y = " << y << std::endl;
    }

    return 0;
}