
#include <iostream>

int main() {
    int code;

    std::cout << "Введіть ціле число від 33 до 255: ";
    std::cin >> code;

    if (code >= 33 && code <= 255) {
        std::cout << "Число з кодом " << code << ": " << (char)code << std::endl;
    }
    return 0;
}
