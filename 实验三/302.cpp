#include <iostream>
using namespace std;

//ÅÐ¶ÏÊÇ·ñÊÇËØÊý
bool is_prime(int num)
{
	if (num > 1) 
	{
		for (int i = 2; i < num; i++)
		{
			if (num % i == 0)
			{
				return false;
			}
		}
			return true;
	}
	return false;
}

void find()
{
	int js = 0;
	for (int i = 2; i < 201; i++)
	{
		if (is_prime(i) == 1)
		{
			cout << i << " ""\t";
			js++;
			if (js % 10 == 0)
			{
				cout << endl;
			}
		}
	}
}

int main()
{
	find();
}