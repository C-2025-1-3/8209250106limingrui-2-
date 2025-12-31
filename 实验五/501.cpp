#include<iostream>
using namespace std;
class Time             // 定义Time类
{
public:
	void hanshu(Time &t1)
	{
		cin >> t1.hour;
		cin >> t1.minute;
		cin >> t1.sec;
		cout << t1.hour << ":" << t1.minute << ":" << t1.sec << endl;
	}
private:
	int hour;
	int minute;
	int sec;
};
int main()
{
	Time t1;           //定义t1为Time类对象
	t1.hanshu(t1);
	return 0;
}