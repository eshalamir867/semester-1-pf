// lab amnual 6 docx.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	char choice;
	cout << "enter A , B or C.";
	cin >> choice;
	switch (choice)
	{
	case 'A': cout << "you entered A/a.\n";
    break;
	case 'B': cout << "you entered B/b\n";
    break;
	case 'C': cout << "you entered C/c\n";
    break;
	default: cout << "you did not entered A/a B/b or C/c";
	}
}


{
	int number = 1;
	while (number <= 5)
	{
		cout << "hello \n";
		number++;  // if we remove this increment, the loop will work as in finite loop bcz the value of 1 will always be 1 and less than 5
	}
	cout << "that's all\n";
	return 0;
}


{
	int number;
	cout << " enter a number less than 10";
	cin >> number;
	while (number >= 10)
	{
	  cout << "invalid entry"
		   << "enter a number less than 10";
	  cin >> number;

	}
	cout << " you entered" << number << endl;
	return 0;
}

{
	int count = 1;
	int m;
	while (count <= 4)
	{
		m = count * 2 ;
		count++;
        
	}
	cout << m;
}



