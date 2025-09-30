#include <iostream>
#include <cmath>
#include <iomanip>
#include <random>

using namespace std;

int main()
{

	random_device myEngine;
	uniform_int_distribution <int> randomInt(1, 500);

	int number = randomInt(myEngine);
	int number2 = randomInt(myEngine);
	int userSolution;

	cout << "Try this random generated equation! " << endl;

	cout << setw(7) << number << endl;
	cout << " +" << setw(5) << number2 << endl;
	cout << "--------" << endl;

	cout << "Enter your answer: " << endl;

	cin >> userSolution;

	if (userSolution == number + number2)
	{
		cout << endl << "Well Done! Your answer was: " << userSolution << endl << " which happens to be the right answer! Lets check it out!" << endl; 
		cout << setw(7) << number << endl;
		cout << " +" << setw(5) << number2 << endl;
		cout << "--------" << endl;
		cout << setw(7) << number + number2;

	}
	else
	{

		cout << endl << "Yikes, you answered: " << userSolution << " which is not the correct answer, sorry! " << endl;
		cout << "The right answer is shown below : " << endl; 
		cout << setw(7) << number << endl;
		cout << " +" << setw(5) << number2 << endl;
		cout << "--------" << endl;
		cout << setw(7) << number + number2;

	}



	return 0;
}





