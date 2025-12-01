#include <iostream>
using namespace std;
//These are the function prototypes
void getLength_Width(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main()
{
	cout << "****WELCOME TO THE RECTANGLE CALCULATOR****\n\n";
	double length, width;
	double perimeter, area;
	char choice;

	do {
		//Get the input
		getLength_Width(length, width);
		//this will calculate the perimeter
		perimeter = calcPerimeter(length, width);
		//This will calculate the area
		area = calcArea(length, width);
		//This will display the results to the user
		displayProperties(perimeter, area);
		//Asks if the user would like to restart and get another calculation
		cout << "Do you want to find the properties of another rectangle? (please enter 'y' or 'n': " ;
		cin >> choice;
	} while (choice == 'y' || choice == 'Y');

	cout << "Thank for your using the Rectangle Calculator!" << endl;
	return 0;
}
//This is the function for getLength_Width (gets user input to fill the function
void getLength_Width(double& length, double& width) {
	do {
		cout << "Enter the length of the rectangle (input must be above 0!): ";
		cin >> length;
		if (length <= 0) {
			cout << "\nInvalid input! Please try again!\n\n"; 
		}
	} while (length <= 0);
	//Both up and down ensure the user does not enter 0 or below
	do {
		cout << "Enter the width of the rectangle (input must be above 0!): ";
		cin >> width;
		if (width <= 0) {
			cout << "\nInvalid input! Please try again!\n\n";
		}
	} while (width <= 0);
}
//Uses the length and width to calculate the rectangle's perimeter
double calcPerimeter(double length, double width) {
	return 2 * (length + width);
}
//Uses the length and width the calculate the rectangle's area
double calcArea(double length, double width) {
	return length * width;
}
//Final display screen to the user
void displayProperties(double perimeter, double area) {
	cout << "\nHere are your results from the Rectangle Calulator!\n\n";
	cout << "Perimeter of your rectangle: " << perimeter << endl;
	cout << "Area of your rectangle: " << area << endl << endl;
}