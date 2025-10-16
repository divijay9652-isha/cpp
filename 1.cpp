#include <iostream>
using namespace std;

class student {
public:
    inline int square(int x) {
        return x * x;
    }

};

int main() {
    student d;
    cout << "Square of 5: " <<d.square(5) << endl;
    return 0;
}
