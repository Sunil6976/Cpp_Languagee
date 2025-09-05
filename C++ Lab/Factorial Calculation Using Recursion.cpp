/*Write a C++ program that calculates the factorial of a number using recursion. */
#include<iostream>
using namespace std;
int factorial(int num)
{
	if(num<=1)
	{
	return 1;
}
return num*factorial(num-1);
}
main()
{
	int a;
	cout<<"Enter the number:";
	cin>>a;
	cout<<"The factorial of "<<a<<" is "<<factorial(a)<<endl;
}

