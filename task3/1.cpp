#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double a, b, c;
    
    cout << "Для квадратного рівняння ах^2+bx+c=0" << endl;
    cout << "Введіть коефіцієнт a: ";
    cin >> a;
    cout << "Введіть коефіцієнт b: ";
    cin >> b;
    cout << "Введіть коефіцієнтc: ";
    cin >> c;

    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                cout << "Безмежна кількість коренів" << endl;
            } else {
                cout << "Немає коренів" << endl;
            }
        } else {
            double x = -c / b;
            cout << "Рівняння є лінійним. Його розв'язок: x = " << x << endl;
        }
    } else {
        double D = b * b - 4 * a * c;

        if (D > 0) {
            double x1 = (-b - sqrt(D)) / (2 * a);
            double x2 = (-b + sqrt(D)) / (2 * a);
            cout << "Два різних корені: x1 = " << x1 << ", x2 = " << x2 << endl;
        } else {
            cout << "Немає коренів." << endl;
        }
    }

    return 0;
}
