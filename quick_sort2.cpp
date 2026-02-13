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
        while (i<=high && arr[i]<pivot)
        {
            i++;
        }
        while (j>=i && arr[j]>pivot)
        {
            j--;
        }
        if(i<j)
        {
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp; 
        }      
    } while (i<j);
    temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;
    return j;
    
}

int quick_sort(int arr[],int low,int high)
{
    int partitionn;
    if(low<high)
    {
        partitionn=partition(arr,low,high);
        quick_sort(arr,low,partitionn-1);
        quick_sort(arr,partitionn+1,high);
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
    int arr[]={5,6,4,7,8,9,4,3,2,1};
    int size=sizeof(arr)/sizeof(arr[0]),low=0,high=size-1;
    traverse(arr,size);
    quick_sort(arr,low,high);
    traverse(arr,size);
    return 0;
}