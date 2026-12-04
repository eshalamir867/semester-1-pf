// max of 3 numbers functions lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int maxof3(int a, int b, int c)
{

    if (a > b) {
        if (b > c)
            return b;
        else
            return c;
    }
    else
        return b;
}
int main()
{
    int a, b, c, result;
    cout << "enter 1st marks";
    cin >> a;
    cout << "enter 2nd marks";
    cin >> b;
    cout << "enter 3rd marks";
    cin >> c;
   result =  maxof3(a, b, c);
   cout << "highest marks are=" << result;
   return 0;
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
