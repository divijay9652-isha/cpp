#include<iostream>
using namespace std;
class person
{ public:
	 void show(){
		cout<<"i am a person"<<endl;
	}
};
class student:virtual public person{
	public:
		void studentinfo(){
			cout<<"i am a student"<<endl;
		}
};
class teacher:virtual public person
{
	public:
		void teacherinfo(){
			cout<<"i am a teacher"<<endl;
		}
};
class ta:public student,public teacher{
	public:
		void display()
		{ show();
		}
};
int main(){
	ta obj;
	obj.display();
	obj.studentinfo();
	obj.teacherinfo();
	return 0;
}
