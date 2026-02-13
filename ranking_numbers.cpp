#include<iostream>
#include<vector>

using namespace std;

int get_max(int arr[],int size)
{
    int max=arr[0];
    for(int i=1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    // string s="HELLO";
    // string new_s=tolower(s);
   
    return max;
}

int count_sort(int arr[],int size)
{
    int max=get_max(arr,size);
    vector <int> new_arr(max);
    
}

int main()
{
    int arr[]={37,12,28,9,100,56,80,5,12};

    return 0;
}