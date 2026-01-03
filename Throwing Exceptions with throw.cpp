//
// Created by PravinMore on 03/01/2026.
//

#include <cassert>

int Divide(int x, int y) {
    assert(y != 0 && "Cannot divide by zero");
    return x/y;
}

int main() {
    Divide(5, 0);
}