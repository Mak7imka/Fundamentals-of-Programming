#include <iostream>

int main() {
  double x;

  std::cout << "Введіть число x: ";
  std::cin >> x;

  int result = ((x >= 0 && x <= 2) || (x > 7 && x < 11));

  std::cout << result << std::endl;

  return 0;
}
