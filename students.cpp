#include<iostream>
using namespace std;

class Student {
    string name;
    int roll, m1, m2, m3;

public:
    void getData() {
        cin >> name >> roll >> m1 >> m2 >> m3;
    }

    void display() {
        cout << name << " " << roll << " " << m1+m2+m3 << endl;
    }
};

int main() {
    Student s[2];

    for(int i=0;i<2;i++)
        s[i].getData();

    for(int i=0;i<2;i++)
        s[i].display();

    return 0;
}
