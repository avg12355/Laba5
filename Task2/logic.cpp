#include "logic.h"
#include <climits>
#include <cmath>

int bitwise_divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1) return INT_MAX;
    if (divisor == 0) return 0;

    long long a = (dividend < 0) ? -(long long)dividend : (long long)dividend;
    long long b = (divisor < 0) ? -(long long)divisor : (long long)divisor;
    long long quotient = 0;

    for (int i = 31; i >= 0; i--) {
        if ((b << i) <= a) {
            // Вычитание через сложение с отрицательным числом
            a = a + (~(b << i) + 1); 
            quotient |= (1LL << i);
        }
    }

    bool negative = (dividend < 0) ^ (divisor < 0);
    return negative ? (int)(~quotient + 1) : (int)quotient;
}