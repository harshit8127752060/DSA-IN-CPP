
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
{

    vector<int> num3(m + n);

    for (int j = 0; j < m; j++)
    {
        num3[j] = nums1[j];
    }

    for (int k = 0; k < n; k++)
    {
        num3[m + k] = nums2[k];
    }

    sort(num3.begin(), num3.end());

    for (int i = 0; i < (m + n); i++)
    {
        nums1[i] = num3[i];
    }
    
    }
    int main(){
        int n,m;
        cout<<"Enter the size of Vector 1 & Vector 2 : "<<endl;
        cin>>m>>n;
     vector<int>nums1(m);  
     vector<int>nums2(n);
     cout << "The vector 1 is : " << endl;
     for (int i = 0; i < m ; i++)
     {
         cin >> nums1[i];
     }
     cout << "The vector 2 is : " << endl;
     for (int i = 0; i < n; i++)
     {
         cin >> nums2[i];
     }
     merge(nums1,m,nums2,n);
     cout<<"Merge Sorted Array is : "<<endl;
     for(int i = 0 ; i<(m+n);i++){
        cout<<nums1[i]<<" ";
     }
    }