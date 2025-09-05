/*Write a C++ program that defines a class Calculator with functions for addition, 
subtraction, multiplication, and division. Create objects to use these functions.*/
#include<iostream>
using namespace std;

class Calculator{
	public:
		int a,b;
		
		void getValue()
		{
			cout<<"\n Enter the number:";
			cin>>a>>b;
		}
		void addition()
		{
			cout<<"\n Addition="<<a+b;
		}
		void substraction()
		{
			cout<<"\n Substraction="<<a-b;
		}
		void multiplication()
		{
			cout<<"\n Multiplication="<<a*b;
		}
		void division()
		{
			cout<<"\n Division="<<a/b;
		}
};
main()
{
	Calculator c;
	c.getValue();
	c.addition();
	c.substraction();
	c.multiplication();
	c.division();
}
