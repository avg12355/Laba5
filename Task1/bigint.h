#ifndef BIGINT_H
#define BIGINT_H
#include <vector>

struct BigInt {
    std::vector<int> d;
    BigInt(long long n = 0);
    void print() const;
    void multiply(int x);
    BigInt operator+(const BigInt& other) const;
    BigInt operator-(const BigInt& other) const;
};
BigInt power2(int n); 
#endif