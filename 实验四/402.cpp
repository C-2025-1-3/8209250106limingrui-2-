#include <iostream>
using namespace std;
int parseHex(const char* const hexString)
{
	int a = 0;
	const char* p = hexString;
	while (*p)
	{
		if (*p >= '0' and *p <= '9')
		{
			a = a * 16 + (*p-'0');
		}
		else if (*p >= 'a' and *p <= 'f')
		{
			a = a * 16 + (*p - 'a' + 10);
		}
		else if (*p >= 'A' and *p <= 'F')
		{
			a = a * 16 + (*p - 'A' + 10);
		}
		p++;
	}
	return a;
}
int main()
{
	const char* const hexString = "A5";
	int q=parseHex(hexString);
	cout << q << endl;
}