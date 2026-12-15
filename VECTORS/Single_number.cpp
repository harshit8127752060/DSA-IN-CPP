#include<iostream>
#include <vector>
using namespace std;
int single_number(vector<int>nums)
{
    int ans = 0;
    for(int val:nums){
        ans^=val;
    }
    return ans;
}
int main(){
    int size;
    cout<<"Enter the size of vector"<<endl;
    cin>>size;
    vector<int>nums(size);
    cout<<"Enter your vector values : "<<endl;
    for(int i=0 ; i<size ; i++)
    {cin>>nums[i];

    }
    cout<<"The single number is : "<<single_number(nums);
    return 0;
}
