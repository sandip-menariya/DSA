#include<iostream>

using namespace std;

int call_by_ref(int *a,int *b)
{
    *a=12;
    *b=10;
}

int main()
{
    int a=34,b=12;
    call_by_ref(&a,&b);
    cout<<a<<b;
    return 0;
}