#include<iostream>
using namespace std;

float area(float l = 1, float w = 1)
{
    return l * w;
}

int main()
{
    cout << "Area with given values: " << area(5,4) << endl;
    cout << "Area with default values: " << area() << endl;
    return 0;
}
