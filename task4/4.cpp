#include <iostream>
#include <cmath>

using namespace std;

int solveQuadraticEquation(double a, double b, double c, double& root1, double& root2) {
//лямбда-вираз
       double discriminant = [a, b, c]() -> double {
        return b * b - 4 * a * c;
    }();

    if (a == 0 && b == 0 && c == 0) {
        return -1;
    }
    else if (a == 0 && b == 0) {
        return 0;
    }
    else if (a == 0) {
        root1 = -c / b;
        return 1;
    }

    if (discriminant < 0) {
        return 0;
    }
    else if (discriminant == 0) {
        root1 = -b / (2 * a);
        return 1;
    }
    else {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        return 2;
    }
}

int main() {
    double a, b, c;
    double root1 = 0, root2 = 0;

    cout << "Введіть коефіцієнти a, b, c: ";
    cin >> a >> b >> c;

    int numRoots = solveQuadraticEquation(a, b, c, root1, root2);

    switch (numRoots) {
        case -1:
            cout << "Рівняння має безліч розв'язків." << endl;
            break;
        case 0:
            cout << "Рівняння не має дійсних коренів." << endl;
            break;
        case 1:
            cout << "Рівняння має один корінь: " << root1 << endl;
            break;
        case 2:
            cout << "Рівняння має два корені: " << root1 << " і " << root2 << endl;
            break;
    }

    return 0;
}

