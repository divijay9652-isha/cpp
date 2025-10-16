#include<iostream>
using namespace std;
class base
{
	public:
		virtual void print()
		{
			cout<<"in base class"<<endl;
		}
};
class derived1:public base
{
	public:
		void print() override
		{
			cout<<"in derived class"<<endl;
		}
};
int main()
{
	base b1;
	derived1 b2;
	base *ptr;
	ptr=&b1;
	ptr->print();
	ptr=&b2;
	ptr->print();
	return 0;
}
