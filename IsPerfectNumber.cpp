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
//	if (checkPerfectNumber(Number))
//		cout << " The Number " << Number << " is perfect Number.";
//	else
//		cout << " The Number is " << Number << " not perfect Number.";
//	 
//}
//
//int main() {
//	PrintIsPerfectorNot(ReadPostiveNumber("Enter the Number for is perfect Number or No ?:"));
//}