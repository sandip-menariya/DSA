#include<iostream>
#include<vector>

using namespace std;

void insertion_sort(int size,vector<int>&arr)
{
    int key=0,j=0,temp=0;
    for(int i=1;i<size;i++)
    {
        key=arr[i];
        j=i-1;
        while (j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;        
    }
}

void traverse(int size,vector<int>arr)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<"\t";
    }
}


int main()
{
    vector<int>arr={12,34,3,90,6,1,10,7,4,9,2,12,45,6,23,54,28,33,42};
    int size=arr.size();
    cout<<"Before sorting:\n";
    traverse(size,arr);
    insertion_sort(size,arr);
    cout<<"After sorting:\n";
    traverse(size,arr);
    return 0;
}