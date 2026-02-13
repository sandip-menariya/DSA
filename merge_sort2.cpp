#include<iostream>
#include<vector>

using namespace std;

int merge(int arr[],int low,int mid,int high)
{
    int size=(high-low)+1;
    // vector <int> new_arr(high+1,sizeof(int));
    int new_arr[size]={0};
    // int arr;
    int i=low;
    int j=mid+1;
    int k=0;
    while(i<=mid && j<=high)
    {
        if(arr[i]<arr[j])
        {
        new_arr[k]=arr[i];
        i++,k++;
        }
        else
        {
            new_arr[k]=arr[j];
            j++,k++;
        }
    }
    while (i<=mid)
    {
        new_arr[k]=arr[i];
        i++,k++;
    }
    while (j<=high)
    {
        new_arr[k]=arr[j];
        j++,k++;
    }
    for(int i=0;i<size;i++)
    {
        arr[low+i]=new_arr[i];
    }
}

void merge_sort(int arr[],int low,int high)
{
    int mid=0;
    if(low<high)
    {
        mid=(low+high)/2;
        merge_sort(arr,low,mid);
        merge_sort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
}

void traverse(int arr[],int size)
{
    for(int i=0;i<=size;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<"\n";
}

int main()
{
    int arr[]={5,6,3,46,7,9,1,2,4,23,8,12};
    int size=(sizeof(arr)/sizeof(arr[0]))-1;
    traverse(arr,size);
    merge_sort(arr,0,size);
    traverse(arr,size);
    return 0;
}