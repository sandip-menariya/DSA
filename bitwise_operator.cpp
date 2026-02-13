# include<iostream>

using namespace std;

int main()
{
    //  2= 0 1 0 
    //  4= 1 0 0

    int a=2,b=4,r,l,x,and_op,or_op,not_op;
    r=a>>b;
    l=a<<b;
    x=a^b;
    and_op=a&b;
    or_op=a|b;
    not_op=~a;
    cout<<r<<" "<<l<<" "<<x<<" "<<and_op<<" "<<or_op<<" "<<not_op;
    return 0;
}