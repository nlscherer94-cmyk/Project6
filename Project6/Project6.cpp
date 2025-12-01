#include <iostream>
#include <string>
using namespace std;
//This will be the region info user input
int getRegInfo(string regionName) {
	int accidents;
	do {
		cout << "Enter the number of accidents in " << regionName << ": ";
		cin >> accidents;
		if (accidents < 0) {
			cout << "The number of accidents cannot be negative. Please try again\n\n";
		}
	} while (accidents < 0);
	return accidents;
}
//Compares accident counts
bool isLower(int value1, int value2) {
	return value1 <= value2;
}
//Function for when lowest is found and output to user
void showLowest(string regionName, int accidents) {
	cout << "\nThe safest driving area is " << regionName << " with " << accidents << " accidents last year.\n";
}
//main functions to decipher the lowest accidents per region
int main()
{
	string regions[5] = { "North", "South", "East", "West", "Central" }; //region list
	//begin with first region
	string lowestRegion = regions[0];
	int lowestAccidents = getRegInfo(regions[0]);
	//loop through all other regions
	for (int i = 1; i < 5; i++) {
		int accidents = getRegInfo(regions[i]);
		if (isLower(accidents, lowestAccidents)) {
			lowestRegion = regions[i];
			lowestAccidents = accidents;
		}
	}
	//result from function finding the lowest region (see void showLowest above)
	showLowest(lowestRegion, lowestAccidents);
	return 0;
}