#include <iostream>
using namespace std;

void displayHeader();
int getScore();
void displayResult(double average, char grade);
char getGrade(double average);

int main()
{
	int score, total = 0;
	double average;
	char grade;

	displayHeader();

	for (int i = 1; i <= 5; i++)
	{
		score = getScore();
		total += score;
	}

	average = total / 5.0;

	grade = getGrade(average);

	displayResult(average, grade);

	return 0;
}

void displayHeader()
{
	cout << "Find average for 5 scores" << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
}

int getScore()
{
	int score;
	cout << "Enter score: ";
	cin >> score;

	while (score < 0 || score > 100)
	{
		cout << "!!! INVALID SCORE" << endl;
		cout << "Enter score: ";
		cin >> score;
	}

	return score;
}

void displayResult(double average, char grade)
{
	cout << "The average score is " << average << endl;
	cout << "The average grade is " << grade << endl;
	cout << "--------------------------------" << endl;
	cout << "--------------------------------" << endl;
}

char getGrade(double average)
{
	if (average >= 80)
		return 'A';
	else if (average >= 65)
		return 'B';
	else if (average >= 50)
		return 'C';
	else if (average >= 40)
		return 'D';
	else
		return 'F';
}