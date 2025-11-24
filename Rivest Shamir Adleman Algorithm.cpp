#include "RSA.h"
#include <iostream>
using namespace std;

int main()
{
	RSA rsa;
	rsa.generateKeys();

	int message;
	cout << "Enter a message to encrypt (as an integer): ";
	cin >> message;
	rsa.encryption(message);
	cout << "dencrypted massage is : " << rsa.dencryption() << endl;
	return 0;
}