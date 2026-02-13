#include<iostream>

using namespace std;

int main()
{
    int arr[]={4,3,6,3,7,8,9,5,3,6,2},j=0,key=0;
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<size;i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0 && key<arr[j])
        {
           arr[j+1]=arr[j];
           j=j-1;
        }
        arr[j+1]=key;
    }
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<"\t";

    }
    return 0;
}