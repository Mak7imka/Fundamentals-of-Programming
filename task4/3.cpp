#include <iostream>
using namespace std;
int calculate(int a = 1, int b = 1, int c = 1) {
if (a == 1 && b == 1 && c == 1) {
return 1; // 0
} else if (b == 1 && c == 1) {
return a; // 1
} else if (c == 1) {
return a * b; // 2
} else {
return a * b * c; // 3 
}
}

int multiply() {
return 1;
}

int multiply(int a, int b) {
return a * b;
}

int multiply(int a, int b, int c) {
return a * b * c;
}

int multiply(int a) {
return a;
}

  int main() {

    cout << "calculate() = " << calculate() << "\n";
    cout << "calculate(2) = " << calculate(2) << "\n";
    cout << "calculate(5, 8) = " << calculate(5, 8) << "\n";
    cout << "calculate(5, 8, 14) = " << calculate(5, 8, 14) << "\n";

    cout << "multiply()= " << multiply() << "\n";
    cout << "multiply(2) = " << multiply(2) << "\n";
    cout << "multiply(5, 8) = " << multiply(5, 8) << "\n";
    cout << "multiply(5, 8, 14) = " << multiply(5, 8, 14) << "\n";

  return 0;
}
