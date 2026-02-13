#include<iostream>

using namespace std;

int partition(int arr[],int low,int high)
{
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    int temp=0;
    do
    {   
    while(i<=high && arr[i]<pivot)
    {
        i++;
    }
    while (j>=low && arr[j]>pivot)
    {
       j--;
    }
    if(i<j)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    } 
    } while(i<j);
    temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;
    return j;
}

void quicksort(int arr[],int low,int high)
{
    int partitionn=partition(arr,low,high);
    if(low<high)
    {
        quicksort(arr,low,partitionn-1);
        quicksort(arr,partitionn+1,high);
    }
}

void traverse(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<"\n";
}

int main()
{
    int arr[]={4,3,2,56,8,5,4,2,1};
    int size=sizeof(arr)/sizeof(arr[0]),low=0,high=size-1;
    traverse(arr,size);
    quicksort(arr,low,high);
    traverse(arr,size);
    return 0;
}