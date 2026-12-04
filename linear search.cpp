// linear search lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int linearsearch(int rollNums[], int key, int size)
{
	for (int i = 0; i < size; i++)
	{
		if (rollNums[i] == key) {
			return i + 1;
		}
	}
	return -1;
}
int main()
{
	int roll, ans;
	const int size = 10;
	int rollNums[size] = { 102 ,115, 108, 121, 135, 140, 118, 150, 127, 132 };
	cout << "enter the number you want to search";
	cin >> roll;
	ans = linearsearch(rollNums, roll, size);
	cout << "the roll umber is at index " << ans;
	return 0;
}