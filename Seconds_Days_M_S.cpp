//#include <iostream>
//#include <string>
//using namespace std;
//
//struct strTaskDuration {
//	int NumberofDays, NumberofHours, NumberofMin, NumberofSeconds;
//};
//
//int ReadPositiveNumber(string Message) {
//	int Number;
//	do {
//		cout << Message;
//		cin >> Number;
//	} while (Number <= 0);
//	return Number;
//}
//strTaskDuration SecondsToTaskDuration(int TotalSeconds) {
//	strTaskDuration TaskDuration;
//	const int SecondsPerDay = 24 * 60 * 60;
//	const int SecondsPerHour = 60 * 60;
//	const int SecondsPerMinute = 60;
//
//	int Remainder = 0;
//	TaskDuration.NumberofDays = floor(TotalSeconds / SecondsPerDay);
//	Remainder= TotalSeconds % SecondsPerDay;
//	TaskDuration.NumberofHours = floor(Remainder / SecondsPerHour);
//	Remainder = Remainder % SecondsPerHour;
//	TaskDuration.NumberofMin = floor(Remainder / SecondsPerMinute);
//	Remainder = Remainder % SecondsPerMinute;
//	TaskDuration.NumberofSeconds = Remainder;
//	return TaskDuration;
//}
//void PrintTaskDurationDetails(strTaskDuration TaskDuration) {
//	cout << "\n";
//	cout << TaskDuration.NumberofDays << ":"
//		<< TaskDuration.NumberofHours << ":"
//		<< TaskDuration.NumberofMin << ":"
//		<< TaskDuration.NumberofSeconds << "\n";
//}
//int main() {
//	int TotalSeconds = ReadPositiveNumber("Please enter Total Seconds ");
//	PrintTaskDurationDetails(SecondsToTaskDuration(TotalSeconds));
//}