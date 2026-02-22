#include <iostream>
#define SIZE 20
using namespace std;

int main() {
	int marks[SIZE];

	int length;

	do {
		cout << "input the num of marks: ";
		cin >> length;
	} while (length <= 0 && length > SIZE);

	cout << "input students marks: ";
	for (int index = 0; index < length; index++) {
		cin >> marks[index];
	}

	double avg = 0;

	for (int index = 0; index < length; index++) {
		avg += marks[index];
	}

	cout << "the average mark is " << avg / length << endl;

	return 0;
}