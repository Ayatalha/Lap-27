// Lap 27.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int n;
	int num = 1;
	double sum = 0;
	double total = 0;
	cout << "Enter the number you want: ";
	cin >> n;
	for (int i = 1; i <= n; i++) {
		sum = 1.0/num;
		num++;
		cout << sum << " ";
		total += sum;
		cout << endl;
		
	}
	cout <<"Total= "<< total;
	
}

