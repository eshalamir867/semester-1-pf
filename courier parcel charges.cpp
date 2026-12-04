// courier parcel charges.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
int destinationZone();
char deliver();
int main()
{
	char delivery;
	float express;
	float deliverycharge;
	int destination;
	float weight;
	string name;
	cout << "courier company" << endl;
	cout << "enter the senders name" << endl;
	getline(cin, name);
	cout << "enter the weight of the of the parcel";
	cin >> weight;
	while (weight < 0.1 || weight >30)
	{
		cout << "Weight must be from 0.1kg to 30kgs" << endl;
		cin >> weight;
	}
	destination = destinationZone();
	delivery = deliver();
	deliverycharge = weight * destination;
	if (delivery == 'E' || delivery == 'e')
	{
		express = deliverycharge * 30 / 100;
		deliverycharge = deliverycharge + express;

	}
	cout << "senders name is " << name << endl;
	cout << "weight of the parcel is " << weight << endl;
	cout << " the delivery charges are " << deliverycharge << endl;

}
int destinationZone()
{
	int des;
	cout << "enter destination zone " << endl;
	cout << "1.lahore          | per kg is Rs 100" << endl;
	cout << "2.Punjab          | per kg is Rs 180" << endl;
	cout << "3.Other provinces | per kg is Rs 250" << endl;
	cin >> des;
	while (des < 1 || des >3)
	{
		cout << "Enter right detination zone " << endl;
		cin >> des;
	}
	if (des == 1)
	{
		return 100;
	}
	else if (des == 2)
	{
		return 180;
	}
	else
	{
		return 250;
	}

}
char deliver()
{
	char ch;
	cout << " enter the delivery type " << endl;
	cout << "E or e for express delivery" << endl;
	cout << "N or n for normal delivery " << endl;
	cin >> ch;
	while ((ch != 'N' && ch != 'n') && (ch != 'E' && ch != 'e'))
	{
		cout << "enter the type of delivery agian";
		cin >> ch;
	}
	return ch;
}



