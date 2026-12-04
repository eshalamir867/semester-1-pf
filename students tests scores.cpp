
#include <iostream>
using namespace std;
int main()
{
	int totalStudents, test, noOfTests, student = 1;
	float average, score;
	float total = 0;

	cout << "enter no of students in your class";
	cin >> totalStudents;
	cout << "enter no of tests taken";
	cin >> noOfTests;

	for (int i = 1; i <= totalStudents; i++,student++)
	{
		for (int test = 1; test <= noOfTests; test++)
		{
			cout << "enter score" << endl;
			cin >> score;
			total = total + score;
		}


		average = total / noOfTests;
		cout << "the average of student\t" << student << "\t" << "is\t" << average << endl;

	}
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
