// q4 bubble sort lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void bubbleSort( int prices[], int size)
{
	for (int i = 0; i < size-1; i++)
	{
		for (int j = 0; j < size - i - 1; j++)
		{
			if (prices[j] > prices[j + 1])
			{
				swap(prices[j], prices[j + 1]);
			}
		}

	}
}
void display(int prices[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << prices[i] << endl;
	}cout << endl;
}
int main()
{ 
	const int size = 8;
	int prices [size] = { 450, 120, 800, 275, 150, 620, 340, 90 };
	bubbleSort(prices, size);
	display(prices, size); 
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
