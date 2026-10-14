#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	int length, width, panArea, smallSlice, bigSlice;
	double smallPrice, bigPrice;
	string cakeType;
	cout << "Enter type of cake : ";
	getline(cin, cakeType);
	cout << "Enter length of pan : ";
	cin >> length;
	cout << "Enter width of pan : ";
	cin >> width;

	panArea = length * width;
	smallSlice = panArea;
	bigSlice = panArea / 4;
	smallPrice = smallSlice * 0.5;
	bigPrice = bigSlice * 0.9;

	cout << "\n--------------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
	cout << "\tPan Dimension : " << length << " X " << width << endl;
	cout << "---------------------------------------------------" << endl;
	cout << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10) << " Price " << endl;
	cout << "---------------------------------------------------" << endl;
	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panArea;
	cout << setw(10) << "RM" << showpoint << fixed << smallPrice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigSlice;
	cout << setw(10) << "RM" << showpoint << fixed << bigPrice << endl;
	return 0;
}