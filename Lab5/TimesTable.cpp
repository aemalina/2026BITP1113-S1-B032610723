#include <iostream>
using namespace std;

int main() {
	int multiplier, multiplicand, product;
	cout << "Set the maximum multiplier: ";
	cin >> multiplier;
	cout << "Set the multiplicand: ";
	cin >> multiplicand;

	cout << "\n-------------\n";
	cout << multiplicand << " Times Table\n";
	cout << "-------------\n";

	for (int count = 1; count <= multiplier; count++) {
		product = count * multiplicand;
		cout << count << " X " << multiplicand << " = " << product << endl;
	}

	return 0;
}