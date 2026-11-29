/*
#include <iostream>
#include <string>
using namespace std;

int ReadTotalSales() {
	int Total;
	cout << "Enter a Total Sales:"<<endl;
	cin >> Total;
	return Total;
}
float GetComissionPercentage(float TotalSales) {
	if (TotalSales >= 1000000)
		return 0.01;
	else if (TotalSales >= 500000)
		return 0.02;
	else if (TotalSales >= 100000)
		return 0.03;
	else if (TotalSales >= 50000)
		return 0.05;
	else
		return 0.00;
}
float CalculateTotalComission(float TotalSales) {
	return GetComissionPercentage(TotalSales) * TotalSales;
}

int main() {
	float TotalSales = ReadTotalSales();
	cout << endl << "comission Percentage=" << GetComissionPercentage(TotalSales) << endl;
	cout << endl << " Total Comission = " << CalculateTotalComission(TotalSales) << endl;
}
*/