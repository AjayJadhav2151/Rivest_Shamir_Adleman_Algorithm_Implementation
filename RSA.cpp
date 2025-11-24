#include "RSA.h"  
#include "ModMulInverse.h"
#include "class SecretTransfer.h"
#include <iostream>  
#include <numeric>
using namespace std;  

RSA::RSA()  {}  

bool RSA :: isPrime(int n) {
	if (n < 2) return false;
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0)
			return false;
	}
	return true;
}
void RSA::generateKeys()  
{  
	// Generate two distinct prime numbers p and q
	//p = rand() % 100 + 1; // range: 1 to 100 never 0
	//p = 61;
	//q = rand() % 100 + 1;
	//q = 53; 
	 do {
		p = rand() % 100 + 1;
		} while (!isPrime(p));

	do {
		q = rand() % 100 + 1;
	} while (!isPrime(q) || q == p);

	// Calculate n = p * q
	n = p * q;  

	// Calculate ctf = lcm(p-1, q-1)
	ctf = lcm(p - 1, q - 1);

	// Choose e such that 1 < e < ctf and gcd(e, ctf) = 1
	while (true) {
		int num = rand() % (ctf - 2) + 2; // [2, ctf-1]
		if (gcd(num, ctf) == 1) {
			e = num;
			break;
		}
	}

	//e = 17;

	// Calculate d, the modular multiplicative inverse of e mod ctf
	ModMulInverse m(e, ctf);
	d = m.modInverse();
}
void RSA::encryption(int m) {
	SecretTransfer st(m, this->e, this->n);
	c = st.generateSecret();
}

int RSA::dencryption() {
	SecretTransfer st(c, this->d, this->n);
	return st.generateSecret();
}
