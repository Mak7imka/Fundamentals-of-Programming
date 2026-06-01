#include <iostream>
using namespace std;

double recursive(double x, int n) {
  if (n == 0) {
    return 1;
    }
  return (x + n) * recursive(x, n - 1);
}

int main() {
  double x;
  int n;

  cout << "Введіть значення x і n:\n";
  cin >> x >> n;

  if (n < 0) {
    cout << "Помилка: n повинно бути додатнім.\n";
    return 1;
    }

  cout << "Результат обчислення y: " << recursive(x, n) << "\n";

  return 0;
}
