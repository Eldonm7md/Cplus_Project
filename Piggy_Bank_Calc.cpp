/**
#include <iostream>
#include <string>
using namespace std;

struct stPiggyBankContenet {
	int Pennies, Nickels, Dimes, Quarters, Dollars;
};
stPiggyBankContenet ReadPiggyBankContenet() {
	stPiggyBankContenet PiggyBankContenet;
	
	cout << "Please enter a Total Pennies ?" << endl;
	cin >> PiggyBankContenet.Pennies;

	cout << "Please enter a Total Nickels:" << endl;
	cin >> PiggyBankContenet.Nickels;

	cout << "Please enter a Total Dimes ?:" << endl;
	cin >> PiggyBankContenet.Dimes;

	cout << " Please enter a Total Quarters : " << endl;
	cin >> PiggyBankContenet.Quarters;

	cout << " Please enter a Total Dollars" << endl;
	cin >> PiggyBankContenet.Dollars;
	return PiggyBankContenet;
}
int CalculateTotalPennies(stPiggyBankContenet PiggyBank) {
	int TotalPennies = 0;
	TotalPennies = PiggyBank.Pennies * 1 + PiggyBank.Nickels * 5 + PiggyBank.Dimes * 10 + PiggyBank.Quarters * 25 + PiggyBank.Dollars * 100;
	return TotalPennies;
}

int main() {
	int TotalPennies = CalculateTotalPennies(ReadPiggyBankContenet());
	cout << endl << " Total Pennies is =" << TotalPennies << endl;
	cout << endl << " Total Dollars is = " << (float)TotalPennies / 100 << endl;
}
*/