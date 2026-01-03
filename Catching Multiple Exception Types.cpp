//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>

int Divide(int x, int y) {
    try {
        if (y == 1) throw "Hi";
        if (y == 2) throw -1;
        if (y == 3) throw true;
    } catch (const char* E) {
        std::cout << "Caught a const char*: " << E;
    } catch (int E) {
        std::cout << "\nCaught an int: " << E;
    } catch (...) {
        std::cout << "\nCaught something else";
    }
    return x / y;
}

int main() {
    Divide(5, 1);
    Divide(5, 2);
    Divide(5, 3);
}s