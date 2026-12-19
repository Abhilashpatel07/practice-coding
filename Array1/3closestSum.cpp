#include<iostream>
#include<vector>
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
    int closestSum = nums[0] + nums[1] + nums[2];
    for(int i=0; i<n; i++){
        int j = i+1;
        int k = n-1;
        while(j<k){
            int currentSum = nums[i] + nums[j] + nums[k];
            if(abs(currentSum - target) < abs(closestSum - target)){
                closestSum = currentSum;
            }
            if(currentSum < target){
                j++;
            }
            else{
                k--;
            }
        }
    }
    cout<<"The closest sum to the target is: "<<closestSum<<endl;
    return 0;
}