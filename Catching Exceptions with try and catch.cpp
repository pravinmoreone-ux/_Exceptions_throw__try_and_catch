//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>

int main() {
    try {
        throw "Some Error";
    } catch (...) {
        std::cout << "I caught an error";
    }

    std::cout
      << "\nThe program can continue as normal";
}