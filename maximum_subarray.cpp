#include<iostream> 
#include<vector>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums,int k) {
        int len=nums.size(),sum=0,avg=0,j=0,sum2=0;
        for(int i=0;i<len;i++)
        {
            
        while(j<k)
        {
            sum+=nums[j];
            j++;
        }
        sum2=sum-nums[i]+nums[j];
        j++;
        if(sum2>sum)
        {
            sum=sum2;
        }
        }
        avg=sum/k;
        return avg;
    }
};

int main()
{
    int nums[]={34,2,56,-4,5,6,-4,-6},len=4,res=0;
    Solution obj;
    res=obj.findMaxAverage(nums,len);
    cout<<res;
    return 0;
}