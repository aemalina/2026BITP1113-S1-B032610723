#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	double a, b, c, d;
	cout << "Enter value of a: ";
	cin >> a;
	cout << "Enter value of b: ";
	cin >> b;
	cout << "Enter value of c: ";
	cin >> c;

	d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);
	cout << "The value of d is " << d << endl;
	return 0;
}