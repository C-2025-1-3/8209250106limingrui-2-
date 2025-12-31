#include <iostream>
using namespace std;
int dg(int a)
{
	if (a == 10)
	{
		return 1;
	}
	return (dg(a + 1) + 1) * 2;
}

int main()
{
	cout << "猴子第一天共摘了" << dg(1) << "个桃子" << endl;
}