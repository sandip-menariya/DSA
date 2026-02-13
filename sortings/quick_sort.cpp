#include<iostream>
#include<vector>

using namespace std;

int partition(int low,int high,vector<int>&arr)
{
    int pivot=arr[low],i=low+1,j=high;
    int temp=0;
    do
    {
       while (arr[i]<pivot)
       {
        i++;
       }
       while (arr[j]>pivot)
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

void quick_sort(int low,int high,vector<int>&arr)
{
    int partitionn=0;
    if(low<high)
    {
        partitionn=partition(low,high,arr);
        quick_sort(low,partitionn-1,arr);
        quick_sort(partitionn+1,high,arr);
    }
}

void traverse(int size,vector<int>arr)
{
    for(int i=0;i<=size;i++)
    {
        cout<<arr[i]<<"\t";
    }
}

int main()
{
    vector<int>arr={12,4,5,9,23,1,9,12,7,8};
    int high=arr.size()-1;
    cout<<"Before sorting:\n";
    traverse(high,arr);
    quick_sort(0,high,arr);
    cout<<"After sorting:\n";
    traverse(high,arr);
    return 0;
}