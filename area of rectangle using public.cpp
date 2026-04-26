// area of rectangle using public


#include<iostream>
using namespace std;
#include<string>

class Rectangle
{
public:
    int length;
    int width;


    void display()
    {
        cout<<"area of the rectangle= "<<length*width;
    }

};

int main()
{
    Rectangle R1;
    R1.length=10;
    R1.width=10;

    R1.display();

}



// declare the variables as private




