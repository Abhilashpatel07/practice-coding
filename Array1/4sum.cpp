#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int i =0; i<n; i++){
            if(i>0 && nums[i] == nums[i-1])
            continue;
            for(int j = i+1; j<n;){
                int p = j+1, q = n-1;
                while(p<q){
                    long long sum = (long long )nums[i]+(long long )nums[j]+(long long )nums[p]+(long long )nums[q];
                    if(sum<target){
                        p++;
                    }else if(sum>target){
                        q--;
                    }else{
                        ans.push_back({nums[i],nums[j],nums[p],nums[q]});
                        p++;
                        q--;
                        while(p<q && nums[p] == nums[p-1]){
                            p++;
                        }
                    }
                }
                j++;
                while(j<n && nums[j] == nums[j-1]){
                    j++;
                }

            }
        }
        return ans;
        
    }
    int main() {
    int n;
    cout << "Enter the value of n : ";
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter the " << i + 1 << " element of arr : ";
        cin >> arr[i];
    }

    int target;
    cout << "Enter the value of target : ";
    cin >> target;

    vector<vector<int>> ans = fourSum(arr, target);

    cout << "The 4 sum pairs are : " << endl;
    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}