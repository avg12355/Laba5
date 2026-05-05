#include <iostream>
#include "logic.h"

int main() {
    int a, b;
    std::cout << "Task 2 (Bitwise Division)\nEnter dividend and divisor: ";
    if (!(std::cin >> a >> b)) return 1;
    
    std::cout << "Result: " << bitwise_divide(a, b) << std::endl;
    return 0;
}