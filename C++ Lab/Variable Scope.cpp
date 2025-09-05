/*Write a program that demonstrates the difference between local and global 
variables in C++. Use functions to show scope.*/
#include<iostream>
using namespace std;
int a=10;
int scope(int num)
{
	int b=20;

	cout<<"\n local varible is access:"<<b;
}
main()
{
	cout<<"Globle variable:"<<a;
	scope(a);
	return 0;
	
}
