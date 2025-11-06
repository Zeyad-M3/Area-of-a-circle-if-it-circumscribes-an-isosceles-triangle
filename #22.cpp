// #15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	float A,B;//„”«Õ… ··œ∆—…«–« ﬂ«‰  „Õ«ÿ… »„À·À „ ”«ÊÌ «·”«ﬁÌ‰
	float PI = 3.14;


	cout << "Enter the A: ";
	cin >> A; 
	cout << "Enter the B: ";
	cin >> B;

	cout << "Your Area is : " << (PI * B * B/4)* ((2 * A - B) / (2*A+B))<< endl;
	cout << "********************";
}

