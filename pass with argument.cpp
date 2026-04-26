//to pass object as an  argument with the function and add two object
//write the member functions as non inline
#include<iostream>
using namespace std;
class Time
{
int hour,minute,seconds;
public:
void getTime()
{
cout<<"\nenter hours:";cin>>hour;
cout<<"enter minute:";cin>>minute;
cout<<"enter seconds:";cin>>seconds;
}
void printTime()
{
cout<<"\nhour:"<<hour;
cout<<"\tminute:"<<minute;
cout<<"\tseconds:"<<seconds;
}
void addTime(Time x,Time y)
{
this->hour=x.hour+y.hour;
this->minute=x.minute+y.minute;
this->seconds=x.seconds+y.seconds;
}
};
int main()
{
Time t1,t2,t3;
t1.getTime();
t1.printTime();
t2.getTime();
t2.printTime();
t3.addTime(t1,t2);
t3.printTime();
return 0;

}
