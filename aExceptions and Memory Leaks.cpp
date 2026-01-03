//
// Created by PravinMore on 03/01/2026.
//

#include <memory>

void MyFunction() {
    auto MyInt{std::make_unique<int>(42)};
    SomeFunction();
}