// student grading system by arrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
int main()
{
	int distinction = 0;
	int merit = 0;
	int pass = 0;
	int fail = 0;
	const int name = 5;
	const int ROW = 5;
	const int COL = 3;
	int average[name];
	int total[name] = { 0,0,0,0,0};
	string studentName[name];
	int subjectname[ROW][COL];
	for (int i = 0; i < 5; i++)
	{
		cout << "enter your name " << (i + 1) << endl;
		cin >> studentName[i];
	}
	for (int row = 0; row < 5; row++)
	{
		for (int col = 0; col < 3; col++)
		{
			cout << "enter marks of subject " << (col + 1) << "for student" << (row + 1);
			cin >> subjectname[ROW][COL];
			total[row]+= subjectname[ROW][COL];
		}
		average[row] = total[row] / 3;
		cout << "the average is" << average[row] << endl;
		if (average[row] >= 70)
		{
			cout << "grade = distinction" << endl;
			distinction = distinction + 1;
		}
		else if (average[row] >= 65)
		{
			cout << "grade = merit" << endl;
			merit = merit + 1;
		}
		else if (average[row] >= 40 )
		{
			cout << "grade = pass" << endl;
			pass = pass + 1;
		}
		else
		{
			cout << "grade = fail";
			fail = fail + 1;
		}
	}
	cout << "no of distinctions = " << distinction << endl;
	cout << "no of merit = " << merit << endl;
	cout << "no of pass = " << pass << endl;
	cout << "no of fail = " << fail << endl;

	 
}