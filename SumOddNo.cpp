/*
#include <iostream>
using namespace std;

enum enOddorEven { Odd = 1, Even = 2 };

int ReadNumber() {
	int Number;
	cout << " Enter the Number : " << endl;
	cin >> Number;
	return Number;
}

enOddorEven CheckOddorEven(int Number) {
	if (Number % 2 != 0)
		return enOddorEven::Odd;
	else
		return enOddorEven::Even;
}
int SumOddNumbersfrom1toN(int N){
	int sum = 0;
	cout << " Sum Odd numbers using For Statement:\n";
	for (int counter = 1; counter <= N; counter++)
	{
		if (CheckOddorEven(counter) == enOddorEven::Odd)
			sum += counter;
	}
	return sum;

}

int main() {
	int N = ReadNumber();
	cout << SumOddNumbersfrom1toN(N) << endl;
}
*/