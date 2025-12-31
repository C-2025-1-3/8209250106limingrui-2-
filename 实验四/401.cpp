#include <iostream>
using namespace std;
int indexof(const char* s1, const char* s2)
{
	int a = strlen(s1);
	int b = strlen(s2);
	int u = 0;
	for (int i = 0; i < a; i++)
	{
		if (s1[i] == s2[u])
		{
			u++;
			if (u == b)
			{
				return i - b + 1;
			}
		}
		else { u = 0; }
	}
	return -1;
}

int main()
{
	const char* s1 = "lemonraychenxin";
	const char* s2 = "aych";
	int num = indexof(s1, s2);
	cout << num << endl;
}