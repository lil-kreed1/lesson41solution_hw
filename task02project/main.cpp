#include <iostream>
#define DEFAULT_SIZE 100

using namespace std;

int main() {
	int array[DEFAULT_SIZE];
	int length;

	do {
		system("cls");
		cout << "input size of array: ";
		cin >> length;
	} while (length <= 0);

	for (int i = 0; i < length; i++) {
		cin >> array[i];
	}

	int n = length / 2;
	for (int i = 0; i < n; i++) {
		int temp = array[i];
		array[i] = array[length - 1 - i];
		array[length - 1 - i] = temp;
	}

	cout << "result array: ";
	for (int i = 0; i < length; i++) {
		cout << array[i] << " ";
	}

	return 0;
}