#include <iostream>
using namespace std;

//最大公约数
int yue(int a, int b)
{
	for (int i = a; i > 0; i--)
	{
		if (a % i == 0 and b % i == 0)
		{
			return i;
		}
	}
}

//最小公倍数
int bei(int a, int b)
{
	for (int i = a; i <= a*b; i++)
	{
		if (i % a == 0 and i % b == 0)
		{
			return i;
		}
	}
}

int main()
{
	int a, b, r1,r2;
	cin >> a >> b;
	r1 = yue(a, b);
	cout << a << "和" << b << "的最大公约数为" << r1 << endl;
	r2 = bei(a, b);
	cout << a << "和" << b << "的最小公倍数为" << r2 << endl;
}