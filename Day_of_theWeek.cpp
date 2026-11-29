//#include <iostream>
//#include <string>
//using namespace std;
//enum enDayOfWeek { Sat = 1, Sun = 2, Mon = 3, Tue = 4, Wed = 5, Thu=6,Fri= 7 };
//int ReadNumber(string Message){
//	int Number;
//	do {
//		cout << Message;
//		cin >> Number;
//	} while (Number < 1 or Number > 8);
//	return Number;
//}
//enDayOfWeek ReadDayofWeek() {
//	return (enDayOfWeek)ReadNumber("Please enter day number Sat = 1, Sun = 2, Mon = 3, Tue = 4, Wed = 5, Thu 6, Friday = 7 : ");
//}
//string GetDayofWeek(enDayOfWeek Day) {
//	switch (Day) {
//	case enDayOfWeek::Sat:
//		return "Saturday";
//	case enDayOfWeek::Sun:
//		return "Sunday";
//	case enDayOfWeek::Mon:
//		return "Monday";
//	case enDayOfWeek::Thu:
//		return "Thursady";
//	case enDayOfWeek::Wed:
//		return"Wedensday";
//	case enDayOfWeek::Tue:
//		return "Tuesday";
//	case enDayOfWeek::Fri:
//		return "Friday";
//	default :
//		return "Not";
//	}
//}
//int main() {
//	cout << GetDayofWeek(ReadDayofWeek()) << endl;
//}