#include<iostream>
using namespace std;

class Base
{
int x;
protected:
};
class Derived : public Base
{
public:
void setData()
{
x=2;
}
void display()
{
cout<<"Value ="<< getData()<<endl;
}
};
int main()
{
Derived d;
d.setData(10);
d.display();
}



