#include<iostream>
#include<string.h>
#include<vector>


using namespace std;

int main()
{
    int i=0;
    string s="hello world",n_new,final_s;
    vector<string> str_arr;
    while(true)
    {
        while(s[i]!=' ' && i<=s.length()-1)
        {
         n_new.push_back(s[i]); 
         i++; 
        }
        n_new.push_back(' ');
        i++;
        str_arr.push_back(n_new);
        if(i>=s.length()-1)
        {
            break;       
        }
    }
    for(int i=str_arr.size();i>=0;i--)
    {
        cout<<"hello";
        cout<<str_arr[i];
    }
    return 0;
}