#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarators
int menuOperation(); // Function prototype
int menuBus(string b[]); // Function prototype
int menuDay(string d[]); // Function prototype
void viewBusDay(int p); // Function prototype
void viewBus(int vB[], string vDay[]); // Function prototype
void viewAll(int vA[][DAY], string bA[], string dA[]); // Function prototype
void viewDay(int vA[][DAY], string bA[], string dA[], int d); // Function prototype for (b)

int main() {
	int operation, plateNo, day; // Declare the variable
	// Initialize buses plate number
	string busList[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
	// Initialize days in a week
	string dayList[DAY] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
	// Initialize number of passengers
	int passenger[BUS][DAY] = {
		{40, 35, 37, 32, 44, 44, 44},
		{44, 35, 30, 32, 44, 37, 35},
		{40, 40, 40, 40, 40, 40, 40}
	};

	do {
		operation = menuOperation(); // Choose the operation for the array
		if (operation == 1) {
			// Function call: passing the whole 1-D array
			plateNo = menuBus(busList); // Get the bus plate number
			// Function call: passing the whole 1-D array
			day = menuDay(dayList); // Get the day
			// Function call: passing individual element of 2-D array
			viewBusDay(passenger[plateNo][day]);
		}
		else if (operation == 2) {
			plateNo = menuBus(busList); // Choose the bus
			// Function call: passing a row (2-D), whole 1-D array
			viewBus(passenger[plateNo], dayList);
		}
		else if (operation == 3) {
			// Function call: passing the whole array
			viewAll(passenger, busList, dayList);
		}
		else if (operation == 4) {
			day = menuDay(dayList); // Choose the day
			// Function call: passing the whole 2-D array
			viewDay(passenger, busList, dayList, day);
		}
		else {
			cout << "Program terminated.\n";
		}
	} while (operation >= 1 && operation <= 4);

	return 0;
}

// Function definition: Choose which data to display
int menuOperation() {
	int choice;
	cout << "LIST OF REPORTS\n";
	cout << "1. View number of passengers according to bus and day selected\n";
	cout << "2. View number of passenger according to bus only\n";
	cout << "3. View all data\n";
	cout << "4. View number of passengers according to day only\n";
	cout << "Press any other key to exit the program\n";
	cout << "Your choice: ";
	cin >> choice;
	return choice;
}

// Function definition: to display list of bus plate numbers and let the user choose the bus plate number
int menuBus(string b[]) {
	int choice;
	do {
		cout << "\nLIST OF BUSES\n";
		// Display plate numbers. Output element-by-element
		for (int i = 0; i < BUS; i++) {
			cout << i + 1 << ". " << b[i] << endl;
		}
		cout << "Choose the bus: ";
		cin >> choice;
		if (choice < 1 || choice > BUS) {
			cout << "Invalid choice. Please try again.\n";
		}
	} while (choice < 1 || choice > BUS); // Loop if invalid input
	return choice - 1; // Return the subscripts of element
}

// Function definition: to display list of days in a week and let the user choose the day
int menuDay(string d[]) {
	int choice;
	do {
		cout << "\nDAYS IN A WEEK\n";
		// Display days in a week. Output element-by-element
		for (int i = 0; i < DAY; i++) {
			cout << i + 1 << ". " << d[i] << endl;
		}
		cout << "Choose the day: ";
		cin >> choice;
		if (choice < 1 || choice > DAY) {
			cout << "Invalid choice. Please try again.\n";
		}
	} while (choice < 1 || choice > DAY); // Loop if invalid input
	return choice - 1; // Return the subscripts of element
}

// Function definition: display number of passengers for a particular bus and day.
void viewBusDay(int p) {
	cout << "The number of passengers is " << p << " passengers. \n\n";
}

// Function definition: display number of passengers for a particular bus and its weekly total.
void viewBus(int vB[], string vDay[]) {
	int total = 0;
	cout << "Number of Passenger in a Week.\n";
	for (int i = 0; i < DAY; i++) {
		cout << vDay[i] << ": " << vB[i] << " passengers\n";
		total += vB[i];
	}
	cout << "Total passengers of all buses in a week is " << total << " passengers\n\n";
}

// Function definition: display number of passengers for all buses in a week and totals.
void viewAll(int vA[][DAY], string bA[], string dA[]) {
	int grandTotal = 0;
	cout << "Number of Passenger: Bus X Day \n";
	for (int i = 0; i < BUS; i++) {
		int busTotal = 0;
		cout << "Plate Number : " << bA[i] << endl; // Display plate number
		for (int j = 0; j < DAY; j++) {
			// Display day and number of passengers
			cout << dA[j] << ": " << vA[i][j] << " passengers\n";
			busTotal += vA[i][j];
		}
		cout << "Total passengers in a week is " << busTotal << " passengers\n\n";
		grandTotal += busTotal;
	}
	cout << "Total passengers of all buses in a week is " << grandTotal << " passengers\n\n";
}

// Function definition: display number of passengers for a selected day across all buses and daily total.
void viewDay(int vA[][DAY], string bA[], string dA[], int d) {
	int dayTotal = 0;
	cout << "\nNumber of Passenger on " << dA[d] << ".\n";
	for (int i = 0; i < BUS; i++) {
		cout << bA[i] << ": " << vA[i][d] << " passengers\n";
		dayTotal += vA[i][d];
	}
	cout << "Total number of passengers is "<< dayTotal << " passengers\n\n";
}