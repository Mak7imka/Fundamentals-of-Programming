#include <iostream>
using namespace std;

int main() {
    double x;
    int n, k;
    cout << "Введіть x, n, k: \n";
    cin >> x >> n >> k;

    double y = 0;
    for (int i = 1; i <= n; ++i) {
        if (i != k) {
            double den= x + 2 * i;
            if (den == 0) {
                cout << "Помилка" << endl;
                return 1;
            }
            y += i / den;
        }
    }

    cout << "Результат: " << y << endl;
    return 0;
}
