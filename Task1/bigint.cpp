#include "bigint.h"
#include <iostream>
#include <algorithm>

BigInt::BigInt(long long n) {
    if (n == 0) d.push_back(0);
    while (n > 0) {
        d.push_back(n % 10);
        n /= 10;
    }
}

void BigInt::print() const {
    for (int i = static_cast<int>(d.size()) - 1; i >= 0; i--) std::cout << d[i];
    std::cout << std::endl;
}

void BigInt::multiply(int x) {
    int carry = 0;
    for (size_t i = 0; i < d.size() || carry; i++) {
        if (i == d.size()) d.push_back(0);
        long long cur = carry + d[i] * 1LL * x;
        d[i] = static_cast<int>(cur % 10);
        carry = static_cast<int>(cur / 10);
    }
    while (d.size() > 1 && d.back() == 0) d.pop_back();
}

BigInt BigInt::operator+(const BigInt& other) const {
    BigInt res; 
    res.d.clear();
    int carry = 0;
    for (size_t i = 0; i < std::max(d.size(), other.d.size()) || carry; i++) {
        int sum = carry + (i < d.size() ? d[i] : 0) + (i < other.d.size() ? other.d[i] : 0);
        res.d.push_back(sum % 10);
        carry = sum / 10;
    }
    return res;
}

BigInt BigInt::operator-(const BigInt& other) const {
    BigInt res = *this;
    int borrow = 0;
    for (size_t i = 0; i < other.d.size() || borrow; i++) {
        int sub = (i < other.d.size() ? other.d[i] : 0) + borrow;
        if (res.d[i] < sub) {
            res.d[i] = res.d[i] + 10 - sub;
            borrow = 1;
        } else {
            res.d[i] -= sub;
            borrow = 0;
        }
    }
    while (res.d.size() > 1 && res.d.back() == 0) res.d.pop_back();
    return res;
}

BigInt power2(int n) {
    BigInt res(1);
    for (int i = 0; i < n; i++) res.multiply(2);
    return res;
}