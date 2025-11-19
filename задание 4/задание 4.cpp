#include <iostream>

using namespace std;

double CalculateAverage(int a, int b, int c) {
	return (a + b + c) / 3.0;
}

int* MaxOfNumbers(int* first, int* second, int* third) {


	if (*first > *second && *first > *third) {
		return first;
	}
	else if (*second > *first && *second > *third) {
		return second;
	}
	else {
		return third;
	}
}

int main()
{
	int first, second, third;

	cout << "enter a 3 numbers consistently: ";
	cin >> first >> second >> third;
	
	int* linkMax = MaxOfNumbers(&first, &second, &third);
	double average = CalculateAverage(first, second, third);
	*linkMax = average;
	cout << first << ", " << second << ", " << third;
}

