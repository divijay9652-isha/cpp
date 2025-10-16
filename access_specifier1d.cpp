#include <iostream>
using namespace std;

class Student {
private:
    string name; 
    int roll;

public:
    
    Student(string n ="abc", int r= 0) {
        name=n;
        roll=r;
    }

    
    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll: "<<roll<<endl;
    }
};

int main() {
    Student s1("divvii", 101);  
    Student s2("sree",45);          
    Student s3;                   
    cout << " 1 details:" << endl;
    s1.display();

    cout << " 2 details:" << endl;
    s2.display();

    cout << " 3 details:" << endl;
    s3.display();

    return 0;
}
