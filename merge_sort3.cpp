#include<iostream>

using namespace std;

int merge(int arr[],int left,int mid,int right)
{
    int size=(right-left)+1;
    int i=left;
    int k=0;
    int j=mid+1;
    int new_arr[size]={0};
    // cout<<size<<endl;
    // for(int i=0;i<=size;i++)
    // {
    //     cout<<arr[i]<<"\t";
    // }
    while (i<=mid && j<=right)
    {
        if(arr[i]<arr[j])
        {
            new_arr[k]=arr[i];
            k++;
            i++;
        }
        else
        {
            new_arr[k]=arr[j];
            k++;
            j++;
        }
    }
    while (i<=mid)
    {
       new_arr[k]=arr[i];
       k++;
       i++;
    }
    while (j<=right)
    {
       new_arr[k]=arr[j];
       k++;
       j++;
    }
    for(int i=0;i<size;i++)
    {
        arr[i+left]=new_arr[i];
    }
}

void merge_sort(int arr[],int left,int right)
{
    int mid;
    if(left<right)
    {
        mid=(left+right)/2;
        merge_sort(arr,left,mid);
        merge_sort(arr,mid+1,right);
        merge(arr,left,mid,right);
    }
}

void traverse(int arr[],int size)
{
    for(int i=0;i<=size;i++)
    {
       cout<<arr[i]<<"\t";
    }
}

int main()
{
    int arr[]={5,8,9,12,3,7,5,34,5,9};
    int size=(sizeof(arr)/sizeof(arr[0]))-1;
    merge_sort(arr,0,size);
    traverse(arr,size);
    return 0;
}