
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int>  PairSum(vector<int> nums, int target )
{ 
    int n = nums.size();
    vector<int>ans;  
    int i = 0 , j = n-1 ;
    while (i<j) {
    int PairSum = nums[i]+nums[j];
    if(target<PairSum){
        j--;
    }    
    else if (target>PairSum){
        i++;
    }
    else{
        ans.push_back(i);
        ans.push_back(j);
        return ans ;
    }
    }

    return ans;
}
int main()
{
    int n;
    cout << "Enter the size of Vector : " << endl;
    cin >> n;
    vector<int> nums(n);
    cout << "Enter vector  elements : " << endl;
    for (int i = 0; i < n ; i++)
    {
        cin >> nums[i];
    }
    int target;
    cout<<"Enter your Target here : "<<endl;
    cin>>target;
    vector<int>ans = PairSum(nums,target);
    if (ans.size()==2){
    cout <<"[" << ans[0]<< ","<<ans[1]<<"]";
    }
    else {
        cout<<"Target not found";
    }
}