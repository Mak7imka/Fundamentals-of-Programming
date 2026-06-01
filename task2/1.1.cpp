//квадратне ax^2 + bx + c = 0

#include <iostream>

using namespace std;

int main() 
{
  setlocale(LC_ALL,"UKRAINIAN");
    double a, b, c;
    cout << "Введіть  a, b, c для (ax^2 + bx + c = 0): ";
    cin >> a >> b >> c;

    // Перевірка, чи рівняння є квадратним
    if (a == 0) {
        if (b == 0) {
            (c == 0) ? cout << "Рівняння має безліч розв'язків." << endl : cout << "Рівняння не має розв'язків." << endl;
        } else {
            // Лінійне рівняння: bx + c = 0
            double x = -c / b;
            cout << "Це лінійне рівняння, його корінь: x = " << x << endl;
        }
    } else {
        // Квадратне рівняння: ax^2 + bx + c = 0
        double disc = b * b - 4 * a * c;

        if (disc > 0) {
            // Два корені
            double x1 = (-b + sqrt(disc)) / (2 * a);
            double x2 = (-b - sqrt(disc)) / (2 * a);
            cout << "Рівняння має два дійсних корені: x1 = " << x1 << ", x2 = " << x2 << endl;
       } else if (disc == 0) {
            // Один корінь
            double x = -b / (2 * a);
            cout << "Рівняння має один дійсний корінь: x = " << x << endl;
        } else {
            // disc < 0
            cout << "Рівняння не має розв'язків.";
        }
    }

    return 0;
}