#include<iostream>
using namespace std;
class student {
public:
    ~student() {
         cout << "dudu" << endl;
    }
};
int main()
{
	student();
	return 0;
}
