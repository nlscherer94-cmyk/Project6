#include <iostream>
#include <iomanip>
using namespace std;
//Gets each judge's score from the user and prevents input outside of 0-10
double getScore(int judgeNumber) {
	double score;
	cout << "Enter judge " << judgeNumber << "'s score(0 - 10) : ";
	cin >> score;

	while (score < 0.0 || score >10.0) {
		cout << "Invalid score. Please enter a value between 0 and 10: ";
		cin >> score;
	}
	return score;
}
//sorts input
bool isLower(double a, double b) {
	return a <= b;
}
//sorts input
bool isHigher(double a, double b) {
	return a >= b;
}
//calculates the average after dropped highest and lowest score
double calcAverage(double total, int numScores, double minScore, double maxScore) {
	return (total - minScore - maxScore) / (numScores - 2);
}

int main()//gives final average using above functions
{
	const int numJudges = 5;
	double score, total = 0.0;
	double minScore, maxScore;

	cout << "***Star Seach Scoring Program***\n";
	cout << "--------------------------------\n";
	//first judge's score recorded
	score = getScore(1);
	total += score;
	minScore = score;
	maxScore = score;
	//loops to remaining judges
	for (int i = 2; i <= numJudges; i++) {
		score = getScore(i);
		total += score;

		if (isLower(score, minScore)) {
			minScore = score;
		}
		if (isHigher(score, maxScore)) {
			maxScore = score;
		}

	}
	//calculates average 
	double average = calcAverage(total, numJudges, minScore, maxScore);
	//final output set to 2 decimal range
	cout << fixed << setprecision(2);
	cout << "Final score: " << average << endl;

	return 0;
}
