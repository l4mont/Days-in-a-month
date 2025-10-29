// Days in a month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//1. Display: "Enter month (1-12): "
//2. Input: month
//3. Validate month input (1-12). If invalid, display "Invalid month. Please enter a value between 1 and 12: " and repeat step 2.
//4. Display: "Enter year: "
//5. Input: year
//6. Determine if leap year: IF (year % 400 == 0 OR (year % 4 == 0 AND year % 100 !=0) leap = true ELSE leap = false
//7. Determine days in month: IF month in {1,3,5,7,8,10,12} days = 31 ELSE IF month in {4,6,9,11} days = 30 ELSE IF month == 2 AND leap == true days = 29 ELSE days = 28
//8. Display: "Month [month] in year [year] has [days] days."

#include <iostream>
using namespace std;

int main()
{
	int month, year, days;
	bool leap = false;

	cout << "Enter month (1-12): ";
	cin >> month;

	while (month < 1 || month > 12) {
		cout << "Invalid month. Please enter a value between 1 and 12: ";
		cin >> month;
	}

	cout << "Enter year: ";
	cin >> year;

		// Leap year check;
		if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) 
			leap = true;
        // Determine days
			if (month == 2)
				days = (leap) ? 29 : 28;
			else if (month == 4 || month == 6 || month == 9 || month == 11)
				days = 30;
			else
				days = 31;

			cout << "Month " << month << " of year " << year << " has " << days << " days.\n";
			return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
