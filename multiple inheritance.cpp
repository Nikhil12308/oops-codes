#include<iostream>
using namespace std;
class batsmen{
    int bat;
public:
void showbatsmen()
{
    bat=100;
cout<<"class batsmen function\n"<<bat<<endl;
}
};
class bowler{
    int bow;
public:
void showbowler()
{
    bow=5;
cout<<"class bowler function\n"<<bow<<endl;
}
};
class cricket:public batsmen,public bowler
{
    int bat,bow;
public:
void showcricket()
{
    bat=100;
    bow=5;
cout<<"class cricket function\n"<<bat<<endl;
cout<<"class cricket function\n"<<bow<<endl;
}
};
int main()
{
cricket obj;
obj.showbatsmen();
obj.showbowler();
obj.showcricket();
}

