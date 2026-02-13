# include<iostream>
#include<algorithm>
#include<string.h>

using namespace std;
class Solution {
public:
    string reverseVowels(string s){
        int length=s.length(),left=0,right=length-1;
        char ch;
        while(left<right)
        {
        while(left<right && !isvowel(s[left]))
        {
            left++;
        }
        while(left<right && !isvowel(s[right]))
        {
            right--;
        }
        ch=s[left];
        s[left]=s[right];
        s[right]=ch;
        // cout<<"hello";
        left++;
        right--;
        }
     return s;
    }
    bool isvowel(char ch)
        {
            return find("aeiouAEIOU","aeiouAEIOU"+10,ch)!="aeiouAEIOU"+10;
        }        
};

int main()
{
    string s="sandip";
    Solution obj;
    string result=obj.reverseVowels(s);
    cout<<result;
    // cout<<s;
    return 0;
}