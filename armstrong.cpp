#include<iostream>

using namespace std;

int main()
{
    int num,ans,mul,sum=0,length=0;
    cout<<"enter a number to check whether it is armstrong or not";
    cin>>num;
    ans=num;
    while (ans!=0)
    {
       ans/=10;
       length++;
    }
    ans=num;
    while (num!=0)
    {
        int i=0;
        mul=1;
        while (i<length)
        {
            mul*=num%10;
            i++;
        }
        sum+=mul;
        num/=10;
    }
    if(ans==sum)
    {
        cout<<"number is an armstrong";
    }
    else
    {
        cout<<"number is not an armstrong";
    }
}