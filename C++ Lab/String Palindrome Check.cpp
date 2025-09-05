/*Write a C++ program to check if a given string is a palindrome (reads the same 
forwards and backwards). */
#include<iostream>
#include<string>
using namespace std;

main()
{
	string str,rev;
	
	cout<<"\n Enter the String:";
	cin>>str;
	
	rev=string(str.rbegin(), str.rend());
	
	if(str==rev)
	{
		cout<<"\n String is palindrom";
	}
	else
	{
		cout<<"\n String is not palindrom";
	}
}
