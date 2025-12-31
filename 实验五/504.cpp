#include <iostream>
using namespace std;
class Student
{
public:
	int num;
	int score;
};

int max(Student *p[5])
{
	int a = 0;
	for (int i = 0; i < 5; i++)
	{
		if (p[i]->score > a)
		{
			a = p[i]->score;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		if (p[i]->score == a)
		{
			cout << p[i]->num << endl;
			return 0;
		}
	}
}

int main()
{
	Student arr[5];
	arr[0].score = 20;
	arr[1].score = 36;
	arr[2].score = 75;
	arr[3].score = 64;
	arr[4].score = 92;
	arr[0].num = 1;
	arr[1].num = 2;
	arr[2].num = 3;
	arr[3].num = 4;
	arr[4].num = 5;
	Student* p[5];
	for (int i = 0; i < 5; i++)
	{
		p[i] = &arr[i];
	}
	max(p);
}