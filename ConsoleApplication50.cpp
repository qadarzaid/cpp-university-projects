// ConsoleApplication50.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int n;
	cout << "enter the number of items = ";
	cin >> n;
	float mark,avg,sum=0;
	cout << "enter the mark of item = ";
	for (int i = 1; i <= n; i++) {
	cin >> mark;
	sum += mark;
	}
	avg = sum / n;
	if (avg > 100 || avg < 0) {
		cout << "bad input";
	}
	else if (avg<= 100 && avg>= 90) {
			cout << "A+";
	}
	else if (avg <= 89 && avg >= 80) {
		cout << "B+";
	}
	else if (avg <= 79 && avg >= 70) {
		cout << "C+";
	}
	else if (avg <= 69 && avg >= 60) {
		cout << "D+";
	}
	else if (avg<= 59 && avg >= 50)
	{
		cout << "D";
	}
	else if (avg <= 49 && avg >= 0) {
		cout << "E";
	}
}
