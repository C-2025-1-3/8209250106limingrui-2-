#include <iostream>
using namespace std;
class Point
{
public:
	Point()
	{
		x = 60;
		y = 80;
	}
	void setPoint(int i,int j)
	{
		x += i;
		y += j;
	}
	void display()
	{
		int a;
		int b;
		a = x;
		b = y;
		cout << "(" << a << "," << b << ")" << endl;
	}
private:
	int x;
	int y;
};

int main()
{
	Point p;
	p.setPoint(23, 34);
	p.display();
}