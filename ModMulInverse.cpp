#include "ModMulInverse.h"

ModMulInverse::ModMulInverse(int e, int ctf) : e(e), ctf(ctf) {};

int ModMulInverse::modInverse()
{
    for (int i = 1; i < ctf; ++i) {
        if ((1LL * e * i) % ctf == 1)
            return i;
    }
    return -1;
}