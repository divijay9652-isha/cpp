#include <iostream>
using namespace std;

class Demo {
    int value;
public:
    Demo(int v) {
        value = v;
    }

    Demo(const Demo &d) {
        value = d.value;
        cout << "Copy constructor called" << endl;
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Demo obj1(10);
    Demo obj2 = obj1;
    obj2.display();
    return 0;
}
