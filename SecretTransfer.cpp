#include "class SecretTransfer.h"
#include <iostream>
using namespace std;
SecretTransfer::SecretTransfer(int m, int e, int n) : m(m), e(e), n(n) {}

int SecretTransfer::generateSecret() const {
    long long res = 1;
    long long base = m % n;
    int exponent = e;

    while (exponent > 0) {
        if (exponent & 1)
            res = (res * base) % n;
        base = (base * base) % n;
        exponent >>= 1;
    }
    return static_cast<int>(res);
}