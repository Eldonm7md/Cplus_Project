//#include <iostream>
//using namespace std;
//enum enPrimeNumber{Prime=1,NotPrime=0};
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
//enPrimeNumber CheckPrime(int Number) {
//		int M = round(Number / 2);
//		for (int i = 2;i <= M;i++) {
//			if (Number % i == 0){
//				return enPrimeNumber::NotPrime;
//		}
//		}
//		return enPrimeNumber::Prime;
//}
//void PrintPrimeNumbersFrom1ToN(int Number)
//{
//    cout << "\n"; 
//    cout << "Prime Numbers from " << 1 << " To " << Number;
//    cout << " are : " << endl;
//
//    for (int i = 1; i <= Number; i++)
//    {
//        if (CheckPrime(i) == enPrimeNumber::Prime)
//        {
//            cout << i << endl;
//        }
//    }
//}
//
//int main()
//{
//    PrintPrimeNumbersFrom1ToN(ReadPostiveNumber("Please enter a positive number ? "));
//    return 0;
//}