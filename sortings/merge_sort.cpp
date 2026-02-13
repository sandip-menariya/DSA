#include<iostream>
#include<vector>

using namespace std;

void merge(int low,int mid,int high,vector<int>&arr)
{
    int i=low,j=mid+1,size=high-low+1;
    vector<int>newarr;
    while (i<=mid && j<=high)
    {
        if(arr[i]<arr[j])
        {
            newarr.push_back(arr[i]);
            i++;
        }
        else
        {
            newarr.push_back(arr[j]);
            j++;
        }
    }
    while (i<=mid)
    {
        newarr.push_back(arr[i]);
        i++;
    }
    while (j<=high)
    {
        newarr.push_back(arr[j]);
        j++;
    }
    for(int i=0;i<newarr.size();i++)
    {
        arr[i+low]=newarr[i];
    }   
}

void merge_sort(int low,int high,vector<int>&arr)
{
    int mid=0;
    if(low<high)
    {
        mid=low+(high-low)/2;
        merge_sort(low,mid,arr);
        merge_sort(mid+1,high,arr);
        merge(low,mid,high,arr);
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
    vector<int>arr={12,34,3,90,6,1,10,7,4,9,2,12,45,6,23,54,28,33,42};
    int size=arr.size()-1;
    cout<<"Before sorting:\n";
    traverse(size,arr);
    merge_sort(0,size,arr);
    cout<<"After sorting:\n";
    traverse(size,arr);
    return 0;
}