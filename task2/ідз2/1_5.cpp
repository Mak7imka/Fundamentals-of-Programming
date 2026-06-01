#include <iostream>
using namespace std;

int main() {
  int k;

  cout << "Введіть додатне ціле число k: ";
  cin >> k;

  double y = 1.0 / k + 1.0 / (k * k) + 1.0 / (k * k * k);

  cout << endl << "Результат обчислення: " << y << endl;

  return 0;
}