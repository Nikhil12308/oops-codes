#include<iostream>
#include<string>
using namespace std;
int main()
{
string str1="kiran";
string str2="Akash";
if(str1==str2)
{
cout<<" strings are equal "<<endl;
}
else if(str1<str2)
{
cout<<str1<<" come before "<<str2<<endl;
}
else
{
cout<<str2<<" come before "<<str1<<endl;
}
}
