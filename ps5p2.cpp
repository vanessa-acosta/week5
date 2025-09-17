#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	double weight;
	double price, total;

	cout << "Enter the weight of the apples: ";
	cin >> weight;
	cout << "$1/price per pound" << endl;

	// process phase

	if (weight > 100)
		price = .10;
	else if (weight >= 50 && weight <= 100)
		price = .25;
	else 
		price = .50;
	
	cout << fixed << setprecision(2);
	total = price * weight;
	cout << "Your total is: $" << total << endl;

	return 0;

}

