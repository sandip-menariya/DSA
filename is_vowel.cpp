# include<iostream>

using namespace std;

class Solution
{
    int size,start;
    char temp;
    string arr;
    int check(string arr)
    {
        int len=arr.length();
        for(int i=0;i<len;i++)
        {
            if(arr[i]=='a'||'e'||'i'||'o'||'u')
            {
                return 1;
            }
            else if(arr[i]=='A'||'E'||'I'||'O'||'U')
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }
    }

    string reverse_ele(string arr)
    {
        start=0;

        size=arr.length()-1;
        while (start<size)
        {
            if(check(arr))
            {
                temp=arr[start];
                arr[start]=arr[size];
                arr[size]=temp;
                start++;
                size--;
            }
        }
        return arr
    }

}

int main()
{

    return 0;
}