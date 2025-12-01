#include <iostream>
#include <iomanip>
using namespace std;
//global constant
const int min_F = 0;
const int max_F = 20;
//function to change fahrenheit to celcius
double getC(int F) {
	return (5.0 / 9.0) * (F - 32);
}
//function that will give the table of conversions
int main() 
{//table title
	cout << "****Fehrenheit to Celcius Conversion Table****\n";
	cout << "----------------------------------------------\n";
	//table column headers
	cout << setw(10) << "Fahrenheit"
		<< setw(10) << "Celcius" << endl;
	//Loops through 0 - 20 in conversions
	for (int f = min_F; f <= max_F; f++) {
		double c = getC(f);
		//this will right align the numbers (1 decimal place)
		cout << setw(10) << f
			<< setw(10) << fixed << setprecision(1) << c
			<< endl;
	}
	return 0;
}