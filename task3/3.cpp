#include <iostream>
using namespace std;

int main() {
    double x, y = 1;
    int n;

    cout << "Введіть значення x і n:\n";
    cin >> x >> n;

    for (int i = 1; i <= n; ++i) {
      y *= (x + 2 * i - 1); 
      y *= (x - 2 * i); 
    }

    cout << "Результат обчислення y: " << y << "\n";

    return 0;
}
