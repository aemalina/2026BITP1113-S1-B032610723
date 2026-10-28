#include <iostream>

using namespace std;

int main() {
	char letter;
	int rowNum, columnNum;
	do {
		cout << "Enter your favourite letter: ";
		cin >> letter;

		cout << "Enter the row number (0 to exit): ";
		cin >> rowNum;

		if (rowNum == 0) {
			cout << "Program terminated" << endl;
			break;
		}
		
		cout << "Enter the column number (column >= row): ";
		cin >> columnNum;
		
		while (columnNum < rowNum) {
			cout << "Enter the column number (column >= row): ";
			cin >> columnNum;
		}

		for (int i = 0; i < rowNum; i++) {
			int column = columnNum - i;
			for (int j = 0; j < column; j++) {
				cout << letter;
			}
			cout << endl;
		}
		cout << endl;
	} while (rowNum != 0 && columnNum >= rowNum);
	return 0;
}