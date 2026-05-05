#include <iostream>
#include "bigint.h"

int main() {
    int n;
    std::cout << "Enter n for Fibonacci (n > 100): ";
    std::cin >> n;
    
    BigInt f1(0), f2(1);
    for (int i = 2; i <= n; i++) {
        BigInt next = f1 + f2;
        f1 = f2;
        f2 = next;
    }
    std::cout << "Result: ";
    (n == 0 ? f1 : f2).print();

    return 0;
}