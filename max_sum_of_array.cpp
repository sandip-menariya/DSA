# include<iostream>

using namespace std;

int main()
{
    int arr[]={2,-4,-1,3,2,-3,5},sum=0,max=0;
    int size=sizeof(arr)/sizeof(int);
    for(int i=0;i<size;i++)
    {
        sum+=arr[i];
        if(sum<0)
        {
            sum=0;
        }
        if(max<sum)
        {
            max=sum;
        }
    }
    cout<<" sum of max sub array is "<<max;
    return 0;
}