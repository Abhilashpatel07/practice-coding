#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n; 
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cout<<"Enter the "<<i+1<<" element of nums : ";
        cin>>nums[i];
    }
    int i =n-1; 
    int j =n-1;
    while(j>=0)

    {
        if(nums[j] == 0)
        {
            j--;
        }
        else
        {
            swap(nums[i],nums[j]);
            i--;
            j--;
        }
    }
    for(int k=0;k<n;k++){
        cout<<nums[k]<<" ";
    }       
    return 0;
}