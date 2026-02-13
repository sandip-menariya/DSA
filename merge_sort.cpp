#include<iostream>
#include<vector>
using namespace std;

int merge(int arr[],int low,int mid,int high)
{
    // int s=sizeof(arr)/sizeof(arr[0]);
    // int *arr2=(int*)calloc(int,s);
    int size=high-low+1;
    int arr2[size]={0};
    int i=low;
    int j=mid+1;
    int k=0;
    while (i<=mid && j<=high)
    {
    if (arr[i]<arr[j])
    {
        arr2[k]=arr[i];
        i++,k++;
    }
    else
    {
        arr2[k]=arr[j];
        j++,k++;
    }
    }
    while (i<=mid)
    {
       arr2[k]=arr[i];
       i++,k++;
    }
    
    while (j<=high)
    {
       arr2[k]=arr[j];
       j++,k++;
    }
    for(int i=0;i<size;i++)
    {
        arr[i+low]=arr2[i];
    }   
}

void merge_sort(int arr[],int low,int high)
{
    int mid;
    if(low<high)
    {
        mid=(low+high)/2;
        merge_sort(arr,low,mid);
        merge_sort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
}

void traverse(int arr[],int high)
{
    for(int i=0;i<high;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<"\n";
}

int main()
{
    int arr[]={5,6,34,7,9,1,2,10,4,8,3,7};
    int size=(sizeof(arr)/sizeof(arr[0]))-1;
    traverse(arr,size);
    merge_sort(arr,0,size);
    cout<<"merge sort terminated\n";
    traverse(arr,size);
    return 0;
}