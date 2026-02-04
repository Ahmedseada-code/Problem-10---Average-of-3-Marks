// Problem #10 - Average of 3 Marks.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int mark1, mark2, mark3;
	int average;
	cout << "enter mark 1 : \n";
	cin >> mark1;
	cout << "enter mark 2: \n";
	cin >> mark2;
	cout << "enter mark 3 :\n";
	cin >> mark3;
	average = (mark1 + mark2 + mark3) / 3;
	cout << "the average is :" << average;
	return 0;

}

