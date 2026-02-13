#include<iostream>
using namespace std;

int main()
{
  int arr[]={4,5,3,2,1};
  int len=sizeof(arr)/sizeof(arr[0]),temp=0,steps=0,swaps=0;
  for(int i=0;i<len-1;i++)
  {
    swaps=0;
	for(int j=0;j<len-i-1;j++)
    {
		if(arr[j]>arr[j+1])
        {
          temp=arr[j];
          arr[j]=arr[j+1];
          arr[j+1]=temp;
          steps++;
          swaps++;
        }
    }
    if(swaps==0)
    {
        break;
    }
  }
 cout<<steps;
  return 0;
}
  