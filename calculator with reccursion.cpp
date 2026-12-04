// calculator with reccursion.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int calculatePower(int base, int expo)
{
	int mul;
	if (expo == -1)
		return -1;
	else if (expo == 0)
		return 1;
	else 
	{
		mul=base * calculatePower(base,expo - 1);
		
	}
	return mul;
}
int main()
{
	int base, expo, answer;

	cout << "enter the base";
	cin >> base;
	cout << "enter the exponent";
	cin >> expo;
	answer=calculatePower(base, expo);
	cout << "the answer is " << answer;
	return 0;
}
