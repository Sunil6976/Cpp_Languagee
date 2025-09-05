/*Write a C++ program to perform matrix addition on two 2x2 matrices. */
#include<iostream>
using namespace std;
main()
{
	int a[2][2],b[2][2],c[2][2];
	int i,j;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<"\n Enter a ["<<i<<"]["<<j<<"]:";
			cin>>a[i][j];
		}
	}
	
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<"\n Enter b ["<<i<<"]["<<j<<"]:";
			cin>>b[i][j];
		}
	}
	//addition of array element:
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	cout<<"\n result matrix after addition \n";
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<c[i][j]<<"\t ";
		}
		cout<<"\n";
	}
}
