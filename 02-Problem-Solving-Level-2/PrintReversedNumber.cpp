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
	for (int counter = len - 1;counter >= 0;counter--) {
		cout << Number[counter] << endl;
	}
}

int main() {
	PrintReverse(ReadNumbers("Enter Numbers : "));
}
