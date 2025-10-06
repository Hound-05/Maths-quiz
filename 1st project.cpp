
#include <iostream>
#include <string>
#include <ctime>
//#include "1st project.h"
using namespace std;

void Multiplications(); // prototypes to call to functions later in the code
void Division();

int main()
{
	srand(time(0));//generates random seed for the entire program
	cout << "\nwelcome to my maths revision app\nwhat calculations would you like to do? enter 1 for multiplying and 2 for dividing\n(enter any other key to exit)\n\n";
	int option;
	cin >> option;		// Asks for the user to choose an option "1" or "2" 



	if (option == 1)
	{
		Multiplications();  // if the user enters 1 it starts the multiplications function 
		return 0;
	}

	if (option == 2) 
	{
		Division(); // if the user enter 2 it starts the division function 
		return 0;
	}
	if ((option != 1) || (option != 2))
	{
		cout << "\nThank you for using my app! \n(enter any other key to exit)\n"; // if the user enter an input that isnt specified 1 or 2 it will exit the program
		cin >> option;
	}

	system("pause");
	return 0;

}




void Multiplications()
{
	int Question_Num = 1;
	int answer = 0;
	int Correct_Answer = 0;

	cout << "\nMultiplications:\n";

	while (Question_Num < 6) // this loops the function until there have been 5 questions done
	{
		int n1 = rand() % 10;    // picks two random number between  0 and 9 
		int n2 = rand() % 10;

		cout << "\nQuestion " << Question_Num << " out of 5:"; // tells them what question out of 5 they are on 
		cout << "\nwhat is " << n1 << "x" << n2 << " ?\n";  // asks what the two numbers multiplied equals to

		cin >> answer;
		if (answer != (n1 * n2))  // does the calulation and checks if it matchs the answer
		{
			cout << "\nLast attempt!\nTry again!";
			cout << "\nwhat is " << n1 << "x" << n2 << " ?\n";  // if the inputted answer isnt correct it will ask again and give them 1 more attempt
			cin >> answer;
		}
		if (answer == (n1 * n2))
		{
			cout << "\nWell done " << answer << " is correct!\n";
			Question_Num = Question_Num + 1;                     // if the answer inputted is correct their score goes up and they move on to the next question wwww
			Correct_Answer = Correct_Answer + 1;
		}
		if (answer != (n1 * n2))
		{
			cout << "\nWrong answer!\n";
			Question_Num = Question_Num + 1;  // if they dont get the question right the next time it puts them onto the next question and doesnt increase their score
		}
	}
	if (Correct_Answer >= 3)
	{
		cout << "\nYou got " << Correct_Answer << "/5 Well done!\n";  // if they recieve 3 or more they get a positive message
	}
	else
	{
		cout << "you got " << Correct_Answer << "/5 Try again!"; // if they get less than 3 they are given a negative message 
	}
}



void Division()
{
	int Question_Num = 1;
	float answer = 0;
	float Correct_Answer = 0;

	cout << "\nDivisions:\n";

	while (Question_Num < 6)
	{
		float n1 = (rand() % 10) + 1;    // picks two random number between  1 and 10 
		float n2 = (rand() % 4) + 1;

		cout << "\nQuestion " << Question_Num << " out of 5:";
		cout << "\nwhat is " << n1 << "/" << n2 << " ?\n";

		cin >> answer;
		if (answer != (n1 / n2))
		{
			cout << "\nLast attempt!\nTry again!";
			cout << "\nwhat is " << n1 << "/" << n2 << " ?\n";
			cin >> answer;
		}
		if (answer == (n1 / n2))
		{
			cout << "\nWell done " << answer << " is correct!\n";
			Question_Num = Question_Num + 1;
			Correct_Answer = Correct_Answer + 1;
		}
		if (answer != (n1 / n2))
		{
			cout << "\nWrong answer!\n";
			Question_Num = Question_Num + 1;
		}
	}
	if (Correct_Answer >= 3)
	{
		cout << "\nYou got " << Correct_Answer << "/5 Well done!\n";
	}
	else
	{
		cout << "you got " << Correct_Answer << "/5 Try again!";
	}
}