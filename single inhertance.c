#include<iostream>
using namespace st;
class A{
public:
void showA()
{
cout<<class A function;
}
};
class B : public A
{
public:
void showB()
{
cout<<class Bfuction;
}
};
int main()
{
b obj1;
obj1.showA();
obj1.showB();
}
