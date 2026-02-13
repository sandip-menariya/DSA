#include<iostream>

using namespace std;

int main()
{
    int num,sum=0;
    cout<<"enter a number to check it is perfect or not";
    cin>>num;
    for(int i=1;i<=num/2;i++)
    {
        if(num%i==0)
        {
            sum+=i;
        }
    }

    cout<<sum;
    if(sum==num && num!=0)
    {
        cout<<"number is a perfect number";
    }
    else
    {
        cout<<"number is not a perfect number";
    }
    return 0;
}