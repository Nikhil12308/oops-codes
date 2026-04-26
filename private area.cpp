// declare the variables as private
#include<iostream>
using namespace std;
#include<string>

class Rectangle
{
private:
    int length;
    int width;

public:
    void setValues(int l, int w)
    {
        length = l;
        width = w;
    }

    void display()
    {
        cout << "area of the rectangle = " << length * width;
    }
};

int main()
{
    Rectangle R1;

    R1.setValues(10, 10);   // setting values using public function
    R1.display();

    return 0;
}



