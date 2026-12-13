#include<iostream>
using namespace std;
int main(void)
{
    int *ptr=new int;
    *ptr=125;
    cout<<"Value:"<<*ptr<<endl;
    delete ptr;
    return 0;
}