#include <iostream>
using namespace std;
class cfz
{
public:
	void V(int a, int b, int c)
	{
		length = a;
		width = b;
		height = c;
		tj = (length*width*height);
		cout << tj << endl;
	}
private:
	int length;
	int width;
	int height;
	int tj;
};

int main()
{
	int a1, b1, c1,a2, b2, c2, a3, b3, c3;
	cin >> a1 >> b1 >> c1 >> a2 >> b2 >> c2 >> a3 >> b3 >> c3;
	cfz A, B, C;
	A.V(a1, b1, c1);
	B.V(a2, b2, c2);
	C.V(a3, b3, c3);
}