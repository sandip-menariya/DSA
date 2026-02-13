#include<iostream>
#include<vector>

using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        int index=0,len=chars.size(),counter=1;
        for(int i=1;i<=len;i++)
        {
            if(i==len || chars[i]!=chars[i-1])
            {
                chars[index++]=chars[i-1];
                if(counter>1)
                {
                    string g_len=to_string(counter);
                    int tmp_index=index;
                    for(char c :g_len)
                    {
                        chars[tmp_index++]=c;
                    }
                    counter=1;
                    index++;
                }
                else{
                    counter++;
                }
            }
        }
        return index;
    }
};

// class Solution {
// public:
//     int compress(vector<char>& chars) {
//         int index=0,len=chars.size(),counter=0;
//         char ch=chars[0];
//         vector<char> new_arr;
//         for(int i=0;i<=len;i++)
//         {
//             if(i==len || chars[i]!=chars[i-1])
//             {
//                 chars[index++]=chars[i-1];
//                 if(counter>1)
//                 {
//                 string char_s=to_string(counter);
//                 int temp_index=index;
//                for(char c: char_s)
//                {
//                chars[temp_index++]=c;
//                }
//                counter=1;
//                index++;
//                 }
//             }
//             else if(chars[i]!=ch)
//             {
//                new_arr.push_back(ch);
              
//             }
//         }
//         for(int i=0;i<new_arr.size();i++)
//         {
//             cout<<new_arr[i];
//         }
//         return index;
//     }
// };

int main()
{
    Solution obj;
    vector <char> arr={'a','a','a','b','b','c','c','c','c'};
    int count=obj.compress(arr);
    cout<<count;
}
    // for(int i=0;i<final_arr.size();i++)
    // {
    //     cout<<final_arr[i];
    // }

// #include <iostream>
// #include <vector>
// #include <string>

// using namespace std;

// class Solution {
// public:
//     int compress(vector<char>& chars){
//         int index = 0, len = chars.size(), counter = 1;
//         for (int i = 1; i <= len; i++){
//             // If current character is different from the previous one or we reached the end
//             if (i == len || chars[i] != chars[i - 1]){
//                 chars[index++] = chars[i - 1];  // Add the character
//                 if (counter > 1) {  // If there was more than 1 occurrence, add the count
//                     string count_str = to_string(counter);
//                     int temp_index=index;
//                     for (char c : count_str) {
//                         chars[temp_index++] = c;  // Add each digit of the count
//                     }
//                     index++;
//                 }
//                 counter = 1;  // Reset counter for the new character
//             } else {
//                 counter++;  // Increment counter for consecutive characters
//             }
//         }
//         return index;  // Return the new length of the compressed array
//     }
// };

// int main() {
//     Solution obj;
//     vector<char> arr = {'a', 'a', 'a','a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'a', 'b', 'b', 'c', 'c', 'c', 'c','c','d'};
//     int count = obj.compress(arr);

//     // Output the compressed array
//     for (int i = 0; i < count; i++) {
//         cout << arr[i];
//     }
//     cout << "\nLength: " << count << endl;
    
//     return 0;
// }
