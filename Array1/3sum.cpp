#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<int> nums(n);
    cout<<"Enter the elements of the array : ";
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    int target;
    cout<<"Enter the value of target : ";
    cin>>target;
    sort(nums.begin(),nums.end());
    vector<vector<int>> ans;
    for(int i =0; i<n; i++){
        if(i> 0 && nums[i] == nums[i-1]){
            continue;
        }
        int j = i+1;
        int k = n-1;
        while(j<k){
            long long sum = (long long)nums[i] + (long long)nums[j] + (long long)nums[k];
            if(sum<target){
                j++;
            }else if(sum>target){
                k--;
            }else{
                ans.push_back({nums[i], nums[j], nums[k]});
                j++;
                k--;
                while(j<k && nums[j]== nums[j-1]){
                    j++;
                }
            }
        }
    }
    cout<<"The 3 sum pairs are : "<<endl;
    for(int i = 0; i<ans.size(); i++){
        for(int j = 0; j<ans[i].size(); j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}