#include<iostream>
using namespace std;
class A{
    int A;
public:
void showA()
{
    A=10;
cout<<"class A function\n"<<A<<endl;
}
};
class B : public A
{
    int B;
public:
void showB()
{
    B=15;
cout<<"class B function\n"<<B<<endl;
}
};
class C : public B
{
public:
void showC()
{
cout<<"class C function\n";
}
};
int main()
{
C obj1;
obj1.showA();
obj1.showB();
obj1.showC();

}
