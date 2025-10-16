#include <iostream>
using namespace std;
class student
{
	private:
		int roll;
		string name;
	public:
		student(int r,string n)
		{
			roll=r;
			name=n;
		}
		friend void display(student s);
};
void display(student s)
{
	cout<<"roll:"<<s.roll<<endl;
	cout<<"name:"<<s.name<<endl;
}
int main()
{
	student s1(45,"divii");
	display(s1);
	return 0;
}
