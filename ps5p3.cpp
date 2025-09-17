#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	// define variable
	string lname;
	char code;
	double hours, pay_rate{}, total;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your hours worked: ";
	cin >> hours;
	cout << "Enter job code: (E, J, A): ";
	cin >> code;

	// process phase

	if (code == 'E')
		pay_rate = 25.00;
	else if (code == 'J')
		pay_rate = 20.00;
	else if (code == 'A')
		pay_rate = 15.00;
	else { cout << "Invalid job code." << endl; }

	total = hours * pay_rate;
	cout << fixed << setprecision(2);
	cout << "Pay rate: $" << pay_rate << endl;
	cout << "Total pay: $" << total << endl;

	return 0;

}