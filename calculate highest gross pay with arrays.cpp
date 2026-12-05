// array practice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	const int size = 5;
	int hours[size];
	double payRate[size];
	double gross;
	int top = 0;
	double highgp = INT_MIN;
	double sum = 0;
	for (int i = 0; i < size; i++)
	{
		cout << "enter the hours employee " << i + 1 << "has worked" << endl;
		cin >> hours[i];
		cout << "Enter the per hour pay of employee " << i + 1 << "has worked" << endl;
		cin >> payRate[i];
		gross = hours[i] * payRate[i];
		cout << "The gross pay of employee " << i + 1 << "is " << gross << endl;
		sum += gross;
		if (gross > highgp)
		{
			highgp = gross;
			top = i + 1;
		}
	}cout << "The highest gross pay is " << highgp <<"of employee"<< top<< endl;
	
	cout << "Total pay roll is " << sum;
}