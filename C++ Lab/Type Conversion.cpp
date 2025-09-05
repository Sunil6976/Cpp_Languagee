/*Write a C++ program that performs both implicit and explicit type conversions and 
prints the results. */

#include<iostream>
using namespace std;
main()
{
	//imlicit type coneversion
	int a=10;
	char c='a'; 
	a=a+c;
	cout<<"\n implicit type conversion, a="<<a<<endl;
	
	//explicit type coneversion
	float x=15.2;
	int sum=(int)x+3;
	cout<<"\n explicit type conversion, sum="<<sum;
}
