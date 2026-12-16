#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int maxSubArray(vector<int>nums){
    int CurrSum = 0 ;    //CURRENT SUM
    int MaxSum = INT16_MIN ;
    for (int val : nums ){
        CurrSum+= val;
        MaxSum = max(CurrSum,MaxSum);
        if (CurrSum <0){
            CurrSum=0;
        }
    }
return MaxSum;
}
int main(){

    int size;
    cout << "Enter the size of vector : " << endl;
    cin >> size;
    vector<int> v(size);
    cout << "The vector is : " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> v[i];
    }
    cout << "The Sum of maximum Sub Array is : " << maxSubArray(v);
}