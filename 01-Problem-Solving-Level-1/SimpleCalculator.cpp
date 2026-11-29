/*
#include <iostream >
#include <string >
using namespace std;

enum enOperationType { Add = '+', Subtract = '-', Multiply = '*', Divide = '/' };
float ReadNumber(string Message)
 {
	int Number;
	cout << Message << endl;
	cin >> Number;
	return Number;
}
enOperationType ReadType() {
	char OT = '+';
	cout << "Please enter Operation Type (+,-,*,/)?\n";
	cin >> OT;
	return (enOperationType)OT;
}\
float Calculate(float Number1, float Number2, enOperationType OnType) {
	switch (OnType){
	case enOperationType::Add :
		return Number1 + Number2;
	case enOperationType::Multiply:
		return Number1 * Number2;
	case enOperationType::Subtract:
		return Number1 - Number2;
	case enOperationType::Divide:
		return Number1 / Number2;
	default : 
		return Number1 + Number2;

	}
}

int main() {
	float Number1 = ReadNumber("Please enter number 1 ?:");
	float Number2= ReadNumber("Please enter number 2 ?:");
	enOperationType OpType = ReadType();

	cout << endl << " The Result is " << Calculate(Number1, Number2, OpType) << endl;
}
*/