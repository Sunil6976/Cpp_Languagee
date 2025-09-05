/*Write two small programs: one using Procedural Programming (POP) to calculate the 
area of a rectangle, and another using Object-Oriented Programming (OOP) with a 
class and object for the same task. */

//#include<iostream>
//using namespace std;
//main()
//{
//	float length,width,area;
//	cout<<"\n Enter the length of the circle:";
//	cin>>length;
//	
//	cout<<"\n Enter the width of the circle:";
//	cin>>width;
//	
//	area=length*width;
//	
//	cout<<"\n The area of rectangle is="<<area;
//}

#include<iostream>
using namespace std;

class AreaOfRectangle{
	public:
		float length,width,area;
		
		void areaOfLength()
		{
			cout<<"\n Enter the length of the circle:";
			cin>>length;
		}
		void areOfWidth()
		{
			cout<<"\n Enter the width of the circle:";
			cin>>width;
		}
		void showArea()
		{
			area=length*width;
			cout<<"\n Area of rectangle is="<<area;
		}
};
main()
{
	AreaOfRectangle a1;
	a1.areaOfLength();
	a1.areOfWidth();
	a1.showArea();
}


