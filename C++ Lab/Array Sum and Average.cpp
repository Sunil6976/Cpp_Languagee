/*Write a C++ program that accepts an array of integers, calculates the sum and 
average, and displays the results.*/
#include<iostream>
using namespace std;
main()
{
	int a[100],n;
	
	int i,j;
	float sum=0.0,average;
	cout<<"\n Enter the array size:";
	cin>>n;
	cout<<"Enter the array element:"<<endl;
	
	for(i=0;i<n;i++)
	{
		cin>>a[i];
		
		sum=sum+a[i];
	}
	cout<<"\n Total element of array="<<i,a[i];
	{
		cout<<"\n The sum of array is="<<sum;
	}
	average=sum/n;
	cout<<"\n average is="<<average;
}
