/*
File name: Ch5P4.cpp
Github URL: https://github.com/clk2039/Ch5P4.git
Programmer: Kit Miller
Date: November 2025
Requirements: Write a program that uses a loop to display Pattern A, followed by another loop to display Pattern B.
Each patter has 10 rows.
*/

#include <iostream>
using namespace std;

	int main() 

{
	//Define constant
	const int rows = 10;

	//Pattern A
	cout << "Pattern A" << endl;

	//Loop for rows
	for (int star = 1; star <= rows; star++) 
	{
		for (int count = 1; count <= star; count++) 
		{
			cout << "*";
		}
		cout << endl;
	}

	//Pattern B
	cout << "Pattern B" << endl;

	//Loop for rows
	for (int star = rows; star >= 1; star--) 
	{
		for (int count = 1; count <= star; count++) 
		{
			cout << "*";
		}
		cout << endl;
	}

	return 0;

	
}


