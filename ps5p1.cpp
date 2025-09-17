#include<iostream>
#include<string>
using namespace std;
int main()
{
	// define variable
	string lname;
	int score;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your score: ";
	cin >> score;

	// process phase

	if (score >= 90) {
		cout << "Your grade: A" << endl;
	}
	else if (score >= 80) {
		cout << "Your grade: B" << endl;
	}
	else if (score >= 70) {
		cout << "Your grade: C" << endl;
	}
	else if (score >= 60) {
		cout << "Your grade: D" << endl;
	}
	else {
		cout << "Your grade: F" << endl;
	}

	return 0;
}