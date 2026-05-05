#include "logic.h"
#include <iostream>

void f6() {
    std::cout << "f6: Throwing double 3.14..." << std::endl;
    throw 3.14; 
}

void f5() {
    std::cout << "f5: Calling f6" << std::endl;
    f6();
}

void f4() {
    std::cout << "f4: Entering try-catch (int)" << std::endl;
    try {
        f5();
    } catch (int e) {
        std::cout << "f4 caught int: " << e << std::endl;
    }
    std::cout << "f4: Leaving" << std::endl;
}

void f3() {
    std::cout << "f3: Entering try-catch (double)" << std::endl;
    try {
        f4();
    } catch (double e) {
        std::cout << "f3 caught double: " << e << std::endl;
    }
}

void f2() {
    std::cout << "f2: Starting" << std::endl;
    f3();
}