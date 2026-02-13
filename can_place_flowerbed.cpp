#include<iostream>
#include<vector>

using namespace std;


class Solution {
public:
    bool canPlaceFlowers(vector <int> &flowerbed, int n) {
        int count=0,mid=0;
        int length=flowerbed.size();
        mid=length/2;
        for(int i=0;i<length;i++)
        {
            if(flowerbed[i]==0 && (i==0 || flowerbed[i-1]==0) && (i==length-1 || flowerbed[i+1]==0))
            {
                flowerbed[i]=1;
                count++;
                if(count>=n)
                {
                    return true;
                }
            }
         }
         return (n<=count);
    }

};

int main()
{
    Solution obj;
    vector <int> flowerbed={1,0,0,0,1};
    int n=2,res;
    res=obj.canPlaceFlowers(flowerbed,n);
    cout<<(res?"true":"false");
    return 0;
}

// #include<iostream>
// #include<vector>

// using namespace std;

// class Solution {
// public:
//     bool canPlaceFlowers(vector<int>& flowerbed, int n) {
//         int count = 0;
//         int length = flowerbed.size();

//         for(int i = 0; i < length; i++) {
//             // Check if the current position is empty and the adjacent positions (if they exist) are also empty or out of bounds
//             if (flowerbed[i] == 0 &&
//                 (i == 0 || flowerbed[i - 1] == 0) &&
//                 (i == length - 1 || flowerbed[i + 1] == 0)) {
                
//                 flowerbed[i] = 1;  // Place a flower here
//                 count++;           // Increment the count of placed flowers
                
//                 if (count >= n) {
//                     return true;   // If we've placed enough flowers, return true
//                 }
//             }
//         }

//         return count >= n;  // Check if we've placed enough flowers
//     }
// };

// int main() {
//     Solution obj;
//     vector<int> flowerbed = {1, 0, 0, 0, 1};
//     int n = ;

//     bool result = obj.canPlaceFlowers(flowerbed, n);
//     cout << (result ? "True" : "False") << endl;

//     return 0;
// }
