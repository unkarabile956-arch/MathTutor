// MathTutor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	// Seed the random number generator
	srand(time(0));

	// Generate two random 3-digit numbers
	int number1 = rand() % 900 + 100;
	int number2 = rand() % 900 + 100;

	// Display the math problem
	cout << "Solve the following problem:\n\n";
	cout << "  " << number1 << endl;
	cout << "+ " << number2 << endl;
	cout << "-----" << endl;

	// Pause until the user presses Enter
	cout << "\nPress Enter to see the answer!";
	cin.get();

	// Display the correct answer
	cout << "\nAnswer: " << number1 + number2 << endl;

	return 0;

}

