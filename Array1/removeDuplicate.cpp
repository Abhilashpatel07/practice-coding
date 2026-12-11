#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n; 
    vector<int> nums(n);
    unordered_map<int,int> mp;
    for(int i=0;i<n;i++){   
        cout<<"Enter the "<<i+1<<" element of nums : ";
        cin>>nums[i];
    }   
    for(int i =0; i<n; i++){
        mp[nums[i]]++;
    }
    for(int i =0; i<n; i++){
        if(mp[nums[i]] >= 1){
            cout<<nums[i]<<" ";
            mp[nums[i]] = 0;
    
        }
    }
    return 0;
}