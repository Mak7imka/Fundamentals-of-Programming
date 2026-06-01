#include <iostream>

int main() {
double eps, term = 1.0 / 2.0, y = 0.0;

std::cout << "Введіть значення eps (точність обчислень):\n";
std::cin >> eps;

while (term >= eps) {
  y += term; // поточний член + сума
  term /= 2.0; // Наступний член — половина попереднього
}

std::cout << "Результат обчислення y: " << y << "\n";

return 0;
}
