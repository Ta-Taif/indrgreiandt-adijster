// indrgreiandt adijster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;   
int main()
{
    const double sugarcup = 1.5;
    const double buttercup = 1.0;
    const double flourcup = 2.75;
	int cookies;
	    cout << "Enter the number of cookies you want to make: ";
		cin >> cookies;
		double sugar = (sugarcup / 48) * cookies;
		double butter = (buttercup / 48) * cookies;
		double flour = (flourcup / 48) * cookies;
		cout << "You need " << sugar << " cups of sugar, " << butter << " cups of butter, and " << flour << " cups of flour." << endl;
}

