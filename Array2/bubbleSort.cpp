#include<iostream>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the value of n : ";
    cin>>n;
    int nums[n];
    for(int i = 0; i<n; i++){
        cout<<"Enter the "<< i+1<<" element : ";
        cin>>nums[i];
    }
    for(int i =0; i<n-1; i++){
        for(int j  = 0; j<n-i-1; j++){
            if(nums[j]> nums[j+1]){
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }
    for(int i =0; i<n; i++){
        cout<<nums[i]<<" ";
    }
}