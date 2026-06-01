#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Введіть значення n (від 0 до 10): ";
    cin >> n;

    unsigned int result = (1 << (3 * n));

    if (n >= 0 && n <= 10) {
        cout << "8^" << n << " = " << result << endl;
    } 
    return 0;
}
