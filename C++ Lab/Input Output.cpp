//Write a C++ program that accepts user input for their name and age and then displays a personalized greeting.

#include<iostream>
using namespace std;

main()
{
	char name[30];
	int age;
	
	cout<<"\n Enter the name and age:";
	cin>>name>>age;
	
	cout<<"\n name is:"<<name;
	cout<<"\n age is:"<<age;
}
