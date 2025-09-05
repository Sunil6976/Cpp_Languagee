/*Write a C++ program to display the multiplication table of a given number using a for 
loop. */
#include<iostream>
using namespace std;
main()
{
	int num,i;
	cout<<"\n Enter the table number:";
	cin>>num;
	
	for(i=1;i<=10;i++)
	{
		cout<<"\n"<<num*i;
	}
}

