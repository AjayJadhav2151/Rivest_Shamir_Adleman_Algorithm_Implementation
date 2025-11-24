class RSA
{
private:
	int p;
	int q;
	int e;
	int d;
	int n;
	int ctf;
	int c;
public:
	RSA();
	bool isPrime(int n);
	void generateKeys();
	void encryption(int m);
	int dencryption();
};