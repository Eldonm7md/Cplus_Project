//#include <iostream>
//#include <string>
//using namespace std;
//
//struct strTaskDuration {
//	int NumberofDays, NumberofHours, NumberofMin, NumberofSeconds;
//};
//int ReadPositiveNumber(string Message) {
//	int Number;
//	do {
//		cout << Message;
//		cin >> Number;
//	} while (Number <=0);
//	return Number;
//
//}
//strTaskDuration ReadTaskDuration() {
//	strTaskDuration TaskDuration;
//	TaskDuration.NumberofDays = ReadPositiveNumber("Please Enter Number of Days");
//	TaskDuration.NumberofHours = ReadPositiveNumber("Please Enter Number of Hours ");
//	TaskDuration.NumberofMin = ReadPositiveNumber("Please Enter Number of Min");
//	TaskDuration.NumberofSeconds = ReadPositiveNumber("Please Enter Number Seconds ");
//	return TaskDuration;
//}
//int TaskDurationInSeconds(strTaskDuration TaskDuration) {
//	int DurationInSeconds = 0;
//	DurationInSeconds = TaskDuration.NumberofDays * 24 * 60 * 60;
//	DurationInSeconds+= TaskDuration.NumberofHours * 60 * 60;
//	DurationInSeconds+= TaskDuration.NumberofMin * 60;
//	DurationInSeconds+= TaskDuration.NumberofSeconds;
//	return DurationInSeconds;
//}
//
//int main() {
//	cout << " The Result of the Seconds is = " <<
//		TaskDurationInSeconds(ReadTaskDuration()) << endl;
//}