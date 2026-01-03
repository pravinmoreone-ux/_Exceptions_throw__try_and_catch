cmake_minimum_required(VERSION 4.0)
project(_Exceptions_throw__try_and_catch)

set(CMAKE_CXX_STANDARD 20)

add_executable(_Exceptions_throw__try_and_catch main.cpp
        "Throwing Exceptions with throw.cpp"
        "Throwing Exceptions with throw 2.cpp"
        "Unreachable Code and throw.cpp"
        "Catching Exceptions with try and catch.cpp"
        "Catching 2 Exceptions with try and catch.cpp"
        "Catching 3 Exceptions with try and catch.cpp"
        "aExceptions and Memory Leaks.cpp"
        "Catching Specific Exceptions.cpp"
        "Catching Multiple Exception Types.cpp")
