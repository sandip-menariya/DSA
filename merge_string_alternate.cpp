#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged;
        int index=0;
        int len1=word1.length();
        int len2=word2.length();
        for(int i=0;i<len1;i++)
        {
            merged.push_back(word1[i]);
            merged.push_back(word2[i]);
            index++;
        }
        if(len1>len2)
        {
            merged.append(word1.substr(index));
        }
        else
        {
            merged.append(word2.substr(index));
        }
        return merged;
    }
};

int main()
{
    string str1="hello";
    string str2="sandip";
    Solution obj;
    string out=obj.mergeAlternately(str1,str2);
    cout<<out;
}