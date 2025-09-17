#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	double weight;
	double rate, total;

	cout << "Enter the weight of your metals: ";
	cin >> weight;

	// process phase
	if (weight > 100)
		rate = .50;
	else if (weight >= 30 && weight <= 100)
		rate = .25;
	else if (weight <= 30 && weight >= 20)
		rate = .20;
	else if (weight < 20) {
		rate = .10;
	}

	total = weight * rate;
	cout << fixed << setprecision(2);
	cout << "Rate: $" << rate << " per lb" << endl;
	cout << "Total: $" << total << endl;

	return 0;

}