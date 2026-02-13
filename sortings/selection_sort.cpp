#include<iostream>
#include<vector>

using namespace std;

void selection_sort(vector<int>&arr,int size)
{
    int min_index=0,temp=0;
    bool swap=false;
    for(int i=0;i<size;i++)
    {
        min_index=i;
        for(int j=i+1;j<size;j++)
        {
            if(arr[j]<arr[min_index])
            {
                min_index=j;
                swap=true;
            }
        }
        if(swap)
    {   
        temp=arr[i];
        arr[i]=arr[min_index];
        arr[min_index]=temp;
    }
    else
    {
        break;
    }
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
    vector<int>arr={12,4,5,78,90,2,34,12,6,76,23,98,5};
    int size=arr.size();
    cout<<"Before sorting:\n";
    traverse(size,arr);
    selection_sort(arr,size);
    cout<<"After sorting:\n";
    traverse(size,arr);

    return 0;
}