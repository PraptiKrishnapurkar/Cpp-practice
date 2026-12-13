#include<iostream>
#include<typeinfo>
#include<string>
using namespace std;
int main(void)
{
    int number;
    const type_info &type =typeid(number);
    string typeName=type.name();
    cout<<"Type:"<<typeName<<endl;
    return 0;
}