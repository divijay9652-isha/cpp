#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a,b,c,x1,x2,des,real,img;
	cout<<"enter the values\n";
	cin>>a>>b>>c;
	des=b*b-4*a*c;
	if(des>0)
	{
		x1=(-b+sqrt(des))/(2*a);
		x2=(-b-sqrt(des))/(2*a);
		cout<<"the roots are real and different:\n";
		cout<<"x1 = \n"<<x1<<endl;
		cout<<"x2 = \n"<<x2<<endl;
	}
	else if(des==0)
	{
		cout<<"the roots are real and equal:\n";
		x1=-b/(2*a);
		cout<<"x1 = x2 =\n"<<x1<<x2<<endl;
	}
	else
	{
		cout<<"the roots are different and complex:\n";
		real=-b/(2*a);
		img=sqrt(-des)/(2*a);
		cout<<"x1 ="<<real<<"+"<<img<<"i"<<endl;
		cout<<"x2 ="<<real<<"-"<<img<<"i"<<endl;
	}
	return 0;
}
