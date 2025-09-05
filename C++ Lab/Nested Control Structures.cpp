/*Write a program that prints a right-angled triangle using stars (*) with a nested loop.*/
#include<iostream>
using namespace std;
main()
{
	int i,j,num;
	cout<<"\n Enter the number of rows:";
	cin>>num;
	for(i=0;i<=num;i++)
	{
		for(j=1;j<=i;j++)
		{
			cout<<" *";
		}
		cout<<"\n";
	}
}

