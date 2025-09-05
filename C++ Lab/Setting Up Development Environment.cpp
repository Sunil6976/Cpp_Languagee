//Write a program that asks for two numbers and displays their sum.

#include<iostream>
using namespace std;

class SumOfTowNo{
	public:
	int num1,num2,sum;
	
	void numOne()
	{
		cout<<"\n Enter the num1:";
		cin>>num1;
	}
	void numTwo()
	{
		cout<<"\n Enter the num2:";
		cin>>num2;
	}
	void showSum()
	{
		sum=num1+num2;
		cout<<"\n The sum of two number is="<<sum;
	}
	
};
main()
{
	SumOfTowNo s;
	s.numOne();
	s.numTwo();
	s.showSum();
}
