#include<iostream>
#include<vector>

using namespace std;

void build_tree(int idx,vector<int>&tree,int low,int high,vector<int>&arr)
{
    if(low==high)
    {
        tree[idx]=arr[low];
        return;
    }
    int mid=low+(high-low)/2;
    build_tree(idx*2+1,tree,low,mid,arr);
    build_tree(idx*2+2,tree,mid+1,high,arr);
    tree[idx]=max(tree[2*idx+1],tree[2*idx+2]);
    return;
}

int find_max_range(int idx,vector<int>&tree,int low,int high,int left,int right)
{
    if(low>=left && high<=right)
        return tree[idx];
    if(high<left || low>right)
        return INT_MIN;
    int mid=low+(high-low)/2;
    int l=find_max_range(idx*2+1,tree,low,mid,left,right);
    int r=find_max_range(idx*2+2,tree,mid+1,high,left,right);
    return max(l,r);
}

int main()
{
    int Q,left,right,n;
    cout<<"enter array size"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"insert elements in array"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    vector<int>tree(n*2-1,0);
    build_tree(0,tree,0,n-1,arr);
    cout<<"No. of queries:"<<endl;
    cin>>Q;
    while(Q>0)
    {
        cout<<"find_between range left and right"<<endl;
        cin>>left>>right;
        int max=find_max_range(0,tree,0,n-1,left,right);
        cout<<"max element between range "<<left<<" and "<<right<<" is "<<max<<endl;
        Q--;
    }
    return 0;
}