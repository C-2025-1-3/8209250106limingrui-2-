#include <iostream>
#include"БъЭЗ.h"
#include<iomanip>
using namespace std;
int main()
{
	double arr[4];
	arr[0] = 40.0;
	arr[2] = 120.0;
	for (int i = 0; i < 10; i++)
	{
		arr[1] = celsius_to_fah(arr[0]);
		arr[3] = fahrenheit_to_cels(arr[2]);
		cout << fixed << setprecision(1) << arr[0] << " " << "\t";
		cout << fixed << setprecision(1) << arr[1] << " " << "\t";
		cout << " | ";
		cout << fixed << setprecision(1) << arr[2] << " " << "\t";
		cout << fixed << setprecision(2) << arr[3] << " " << endl;
		arr[0]--;
		arr[2]-=10;
	}
}