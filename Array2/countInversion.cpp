#include<iostream> 
#include<vector>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<int> nums(n);
    for(int i =0; i<n; i++){
        cout<<"Enter the "<<i+1<<" element : ";
        cin>>nums[i];
    }
    int count = 0;
    for(int i =0; i<n; i++){
        for(int j = i+1; j<n; j++){
            if(nums[i]> nums[j]){
                count++;
            }
        }
    }
    cout<<"number of count inversion : "<<  count;
    return 0;
}

