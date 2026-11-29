#include <iostream>
#include <string>
using namespace std;

string ReadNumbers(string Message) {
	string Number;
	cout << Message;
	cin >> Number;
	return Number;
}
void PrintReverse(string Number) {
	int len = size(Number);
	int sum = 0;
	for (int counter = len - 1;counter >= 0;counter--) {
		char x = Number[counter];
		sum += x - '0';
	}
	cout << sum << endl;
}

int main() {
	PrintReverse(ReadNumbers("Enter Numbers : "));
}