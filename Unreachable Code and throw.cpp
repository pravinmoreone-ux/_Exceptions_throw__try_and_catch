//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>

int Divide(int x, int y) {
    if (y == 0) {
        throw 0;
        // Unreachable code
        std::cout << "Cannot divide by 0";
    }
    return x / y;
}

int main() { Divide(5, 0); }