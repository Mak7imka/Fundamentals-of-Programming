#include <iostream>
#include <cmath>
using namespace std;

double y(double x, int n) {
    double result = 0.0;
    
    if (x <= 0) {
        result = x;
        for (int i = 0; i < n; ++i) {
            result *= (pow(i, 3) + x);
        }
    } else {
        result = 0.0;
        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                result += x / (i + j);
            }
        }
    }
    
    return result;
}

void readData(double& a, double& b, double& h, int& n) {
    cout << "Введіть початок інтервалу a: ";
    cin >> a;
    cout << "Введіть кінець інтервалу b: ";
    cin >> b;
    cout << "Введіть крок h: ";
    cin >> h;
    cout << "Введіть значення n: ";
    cin >> n;
}

int main() {
    double a, b, h;
    int n;

    readData(a, b, h, n);
    for (double x = a; x <= b; x += h) {
        double result = y(x, n);
        

        cout << "x = " << x << ", y = " << result << endl;
    }

    return 0;
}