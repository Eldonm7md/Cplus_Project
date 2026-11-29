//#include <iostream>
//using namespace std;
//
//string ReadPinCode() {
//	string Pincode;
//	cout << "Please enter PIN code \n";
//	cin >> Pincode;
//	return Pincode;
//}
//bool Login() {
//	string PinCode;
//	int counter = 3;
//	do {
//		counter--;
//		PinCode = ReadPinCode();
//		if (PinCode == "1234") {
//			return 1;
//		}
//		else {
//			cout << "\nWrong PIN, you have " << counter << "  more tries \n";
//			system("Color 4F");
//		};
//	} while (PinCode != "1234" and counter >= 1);
//}
//int main() {
//	if (Login()== 1) {
//		system("color 2F");
//		cout << "\nYour account balance is " << 7500 << '\n';
//	} else{
//		cout << "\n Your card blocked call the bank for help. \n";
//	}
//}