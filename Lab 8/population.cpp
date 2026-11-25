#include <iostream>
using namespace std;

int main()
{
	int population = 0;
	int births = 0;
	int deaths = 0;
	int years = 0;

	cout << "Enter size of population (Minimum 2): ";
	cin >> population;
	while (population < 2) {
		cout << "Invalid Population." << endl;
		cout << "Enter size of a population (Minimum 2): ";
		cin >> population;
	}

	cout << "Enter approximate number of births (Annually): ";
	cin >> births;

	cout << "Enter approximate number of deaths (Annually): ";
	cin >> deaths;

	cout << "Enter number of projected years (Minimum 1): ";
	cin >> years;
	while (years < 1) {
		cout << "Invalid Year." << endl;
		cout << "Enter number of projected years (Minimum 1): ";
		cin >> years;
	}

	for (int year = 1; year <= years; year++) {
		double birthRate = static_cast<double>(births) / population;
		double deathRate = static_cast<double>(deaths) / population;

		double newPopDouble = population * (1.0 + birthRate) * (1.0 - deathRate);
		int newPopulation = static_cast<int>(newPopDouble);

		cout << "Projected population for Year " << year << " is " << newPopulation << endl;

		population = newPopulation;
	}

	return 0;
}