//#include <iostream>
//#include <string>
//using namespace std;
//
//int ReadPostiveNumber(string Message) {
//	int Numberinput;
//	do {
//		cout << Message << endl;
//		cin >> Numberinput;
//
//	} while (Numberinput <= 0);
//	return Numberinput;
//}
//bool checkPerfectNumber(int Number) {
//	int sum = 0;
//	for (int counter = 1;counter < Number;counter++) {
//		if (Number % counter == 0) {
//			sum += counter;
//		}
//	}
//	return sum == Number;
//}
//void PrintIsPerfectorNot(int Number) {
//	for (int i = 1;i <= Number;i++) {
//		if (checkPerfectNumber(i))
//			cout << " The Number " << i << " is perfect Number.\n";
//	}
//
//}
//
//int main() {
//	PrintIsPerfectorNot(ReadPostiveNumber("Enter the Number for is perfect Number or No ?:"));
//}