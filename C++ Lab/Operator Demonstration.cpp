/*Write a C++ program that demonstrates arithmetic, relational, logical, and bitwise 
operators. Perform operations using each type of operator and display the results. */
#include<iostream>
using namespace std;
main()
{
	//arithmetic operator
	int x,y,z;
	cout<<"Enter the value of x and y:";
	cin>>x>>y;
	
	cout<<"\n ---Arithmetic operator---";
	cout<<"\n Addition="<<x+y;
	cout<<"\n Substraction="<<x-y;
	cout<<"\n Multiplication="<<x*y;
	cout<<"\n Division="<<x/y;
	
	cout<<"\n            ";
	cout<<"\n ---relational operator---";
	//relational operator
	{
	z=x>y;
	cout<<"\n Greater than="<<z;
	z=x>=y;
	cout<<"\n Greater than equal="<<z;
	z=x<y;
	cout<<"\n less than="<<z;
	z=x<=y;
	cout<<"\n less than equal="<<z;
	z=x==y;
	cout<<"\n equal to="<<z;
	z=x!=y;
	cout<<"\n Mode of equal to="<<z;
	
	cout<<"\n                      ";
	cout<<"\n ---logical operator---";
	//logical operator
	{
		z=x>y && x<=y;
		cout<<"\n logical AND="<<z;
		
		z=x<=y || x>y;
		cout<<"\n logical OR="<<z;
		
		z=!x>y;
		cout<<"\n logical NOT="<<z;
		
		cout<<"\n                  ";
		cout<<"\n ---Bitwise operator---";
		//bitwise operator
		{
		z=x&y;
		cout<<"\n Bitwise AND="<<z;
		z=x|y;
		cout<<"\n Bitwise OR="<<z;
		z=x^y;
		cout<<"\n Bitwise XOR="<<z;
		z=~y;
		cout<<"\n Bitwise NOT="<<z;
		z=x<<y;
		cout<<"\n Bitwise left shift="<<z;
		z=x>>y;
		cout<<"\n Bitwise Right shift="<<z;
		}
	 }
  }
}
