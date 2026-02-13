#include<iostream>
#include<bitset>
#include<climits>
using namespace std;

int main()
{
    int a=10;
    cout<<bitset<sizeof(int)*CHAR_BIT>(a)<<endl;
    cout<<bitset<sizeof(int)*CHAR_BIT>(-4)<<endl;
    cout<<(1<<1)<<endl;
    cout<<(6-(6&-6))<<endl;
    cout<<(1+(1&-1))<<endl;
    cout<<(4-(4&-4))<<endl;
    return 0;
}