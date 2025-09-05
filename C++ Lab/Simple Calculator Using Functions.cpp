/*Write a C++ program that defines functions for basic arithmetic operations (add, 
subtract, multiply, divide). The main function should call these based on user input.*/
#include<iostream>
using namespace std;

int calculator(int a,int b, int choice)
{
	switch(choice)
	{
		case 1:
			return a+b;
			
		case 2:
			return a-b;
			
		case 3:
			return a*b;
			
		case 4:
			if(b!=0)
			return a/b;
			else
			{
			  cout<<"Error division by zero:";	
			return 0;
		}
		default:
			cout<<"Invalid operation choice:";
			return 0;
	}
}
main()
{
	int x,y,choice,result;
	
	cout<<"\n Press 1 for addition";
	cout<<"\n Press 2 for substraction";
	cout<<"\n Press 3 for Multiplication";
	cout<<"\n Press 4 for Division";
	
	cout<<"\n Enter your choice:";
	cin>>choice;
	
	cout<<"\n Enter the x and y:";
	cin>>x>>y;
	
	result=calculator(x,y,choice);
	if(choice>=1 && choice<=4)
	{
		cout<<"\n Result is:"<<result;
	}
}
