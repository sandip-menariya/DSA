#include<iostream>

using namespace std;

int max_fn(int arr[],int size)
{
    int max=0;
    for(int i=0;i<size;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    return max;
}

int count_sort(int arr[],int size)
{
    
    int max=max_fn(arr,size);
    int *new_arr=(int*)malloc((max+1)*sizeof(int));
    for(int i=0;i<=max;i++)
    {
        new_arr[i]=0;
    }
    for(int i=0;i<size;i++)
    {
        new_arr[arr[i]]=new_arr[arr[i]]+1;
    }
    int i=0,j=0;
    while (i<size)
    {
        if(new_arr[i]>0)
        {
            arr[j]=i;
            j++;
            new_arr[i]--;
        }
        else
        {
            i++;
        }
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
    int arr[]={4,5,8,2,3,9,5,1,2,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    traverse(arr,size);
    count_sort(arr,size);
    traverse(arr,size);
    return 0;
}