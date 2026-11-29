/*
#include <iostream >
#include <string>
using namespace std;

float ReadNumber(string Message)
{
	int Number;
	cout << Message << endl;
	cin >> Number;
	return Number;
}

float SumNumbers() {
	int counter = 1, Number = 0, sum = 0;
	do {
		Number = ReadNumber("enter number" + to_string(counter));
		sum += Number;
		if (Number == -99) {
			break;
		}
		counter++;
	} while (Number != -99);
	return sum;
}

int main() {
	cout << SumNumbers() << endl;
}
*/