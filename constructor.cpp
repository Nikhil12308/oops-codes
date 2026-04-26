//to create object with the help default,parametrized and copy consturctor
#include <iostream>
using namespace std;

class Demo {
public:
    int x;

    // Default constructor
    Demo() {
        x = 0;
    }

    // Parameterized constructor
    Demo(int a) {
        x = a;
    }

    // Copy constructor
    Demo(const Demo &obj) {
        x = obj.x;
    }
};

int main() {
    Demo obj1;        // Default
    Demo obj2(10);    // Parameterized
    Demo obj3 = obj2; // Copy

    cout << obj1.x << endl;
    cout << obj2.x << endl;
    cout << obj3.x << endl;

    return 0;
}
