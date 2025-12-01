#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double gallonsPerSqft = 1.0 / 110.0; //global const for gallons needed for each sq ft
const double laborHoursPerSqft = 8.0 / 110.0;//global const for labor hours per sq ft
const double laborChargePerHour = 25.0;//global const for labor charge per hour

int getRooms() {//user inputs the number of rooms that need to be painted
	int rooms;
	cout << "Enter the number of rooms that will be painted: ";
	cin >> rooms;
	while (rooms < 1) {
		cout << "Invalid imput. Number of rooms must be at least 1! Please try again : ";
		cin >> rooms;
	}
	return rooms;
}

double getSqFt(int roomNumber) {//user will input the sq ft for the room(looped)
	double sqFt;
	cout << "Enter square feet of wall space for room " << roomNumber << ": ";
	cin >> sqFt;
	while (sqFt <= 0) {
		cout << "Invalid input. Square feet must be positive. Please try again: ";
		cin >> sqFt;
	}
	return sqFt;
}

double getPricePerGallon(int roomNumber) {//user will input the price per gallon of paint (looped)
	double price;
	cout << "Enter price of paint per gallon for room " << roomNumber << ": $";
	cin >> price;
	while (price < 10.0) {
		cout << "Invalid input. Price must be at least $10. Please try again: ";
		cin >> price;
	}
	return price;
} 
//gives rounded up gallons needed for sq ft of room provided
int gallonsForRoom(double sqFt) {
	return static_cast<int>(ceil(sqFt * gallonsPerSqft));
}
//gives labor hours required based on sq ft
double calcLaborHours(double sqFt) {
	return sqFt * laborHoursPerSqft;
}
//will display upon commencing the main function
void displayEstimate(double paintCharge, int gallonsNeeded, double laborCharge, double laborHours) {
	cout << "\n****Paint Job Estimate****\n";
	cout << fixed << setprecision(2);
	cout << "Gallons of paint to purchase: " << gallonsNeeded << endl;
	cout << "Number of hours required to paint rooms: " << laborHours << endl;
	cout << "Cost of paint: " << paintCharge << endl;
	cout << "Cost of labor: " << laborCharge << endl;
	cout << "Total cost for job: " << (paintCharge + laborCharge) << endl;
}
//user inputs and gets displayed results based upon above functions
int main() {
	cout << "***TIP FOR USER***\nTO CALCULATE A WALLS SQ FT - \nMEASURE WALLS WIDTH AND HEIGHT AND MULTIPLY THEM TOGETHER(FOR MULTIPLE WALLS IN A ROOM, ADD ALL WALLS TOGETHER!";
	cout << endl << endl << endl;
	double paintCharge = 0.0, laborCharge = 0.0, laborHours = 0.0;
	int gallonsNeeded = 0;

	int numRooms = getRooms();

	for (int i = 1; i <= numRooms; i++) {
		double sqFt = getSqFt(i);
		double paintPrice = getPricePerGallon(i);

		int gallons = gallonsForRoom(sqFt);
		gallonsNeeded += gallons;

		paintCharge += gallons * paintPrice;

		double labor = calcLaborHours(sqFt);
		laborHours += labor;
		laborCharge += labor * laborChargePerHour;
	}
	displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours);
	return 0;
}