/*Write a C++ program that takes a student’s marks as input and calculates the grade 
based on if-else conditions. */
#include<iostream>
using namespace std;
main()
{
	int marks;
	
	cout<<"\n Enter the Marks:";
	cin>>marks;
	
	if(marks<=100 && marks>90)
	{
		cout<<"O Grade";
	}
	else if(marks<=90 && marks>80)
	{
		cout<<"A Grade";
	}
	else if(marks<=80 && marks>70)
	{
		cout<<"B Grade";
	}
	else if(marks<=70 && marks>60)
	{
		cout<<"C Grade";
	}
	else if(marks<=60 && marks>=50)
	{
		cout<<"Pass";
	}
	else
	{
		cout<<"Fail";
	}
}
