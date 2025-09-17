#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	double salary, tax_rate;
	double tax_amount;

	cout << "Enter your annual salary: $";
	cin >> salary;
	
	// process phase

	if (salary >= 100000)
		tax_amount = salary * .40;
	else if (salary >= 50000 && salary <= 100000)
		tax_amount = salary * .35;
	else if (salary < 50000)
		tax_amount = salary * .25;

	if (salary >= 100000)
		tax_rate = .40;
	else if (salary >= 50000 && salary <= 100000)
		tax_rate = .35;
	else if (salary < 50000)
		tax_rate = .25;

	cout << fixed << setprecision(2);
	cout << "Tax percentage: " << tax_rate << "%" << endl;
	cout << "Tax amount owed: $ " << tax_amount << endl;

	
	return 0;

}