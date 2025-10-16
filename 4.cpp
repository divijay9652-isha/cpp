#include <iostream>
using namespace std;

class student {
public:
	int roll;
    student() {
        cout << "roll=0" << endl;
    }

    student(int x) {
        cout << "roll="<< x << endl;
    }
};

int main() {
    student d1;
    student d2(465);
    return 0;
}
