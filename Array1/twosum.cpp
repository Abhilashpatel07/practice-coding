#include <iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i =0; i<nums.size(); i++){
            int second = target-nums[i];
            if(mp.find(second) != mp.end()){
                return {i,mp[second]};

            }
            mp[nums[i]] = i;
        }
        return {};
    }
    int main()
    {
        int n;
        cout<<"Enter the value of n : ";
        cin>>n;
        vector<int> arr(n);
        for(int i =0; i<n; i++){
            cout << "Enter the "<<i+1<<" element of arr : ";
            cin>> arr[i];
        }
        int target;
        cout<<"Enter the target value : ";
        cin>>target;
        vector<int> result = twoSum(arr,target);
        if(result.size() == 2){
            cout<<"Indices of elements that add up to target are : "<<result[0]<<" and "<<result[1];
        }else{
            cout<<"No such elements found.";
        }
        return 0;
    }