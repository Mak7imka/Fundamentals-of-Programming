#include <iostream>
using namespace std;

int main() {
  double x;

  cout << "Введіть значення x: ";
  cin >> x;

  // Перевірка x 
  int validForY1 = (x < 0); 
  int validForY2 = (x >= 1 && x <= 0); 
  int validForY3 = (x > 1); 

  // Обчислення результатів з урахуванням умови
  double y1 = validForY1 * (1/x + 1/(x * x)); 
  double y2 = validForY2 * ((x * x * x) - (x * x)); 
  double y3 = validForY3 * (1/x - 1/(x * x * x)); 

  cout << "1/x + 1/(x * x) = " << y1 << endl;
  cout << "(x * x * x) - (x * x) = " << y2 << endl;
  cout << "1/x - 1/(x * x * x) = " << y3 << endl;
  return 0;
}
