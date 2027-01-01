#include<iostream>
#include<vector>
using namespace std;
void bubbleSort(vector<int> &nums){
    int n = nums.size();
    for(int i =0; i<n-1; i++){
        for(int j  = 0; j<n-i-1; j++){
            if(nums[j]> nums[j+1]){
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
            }
        }
    }
    cout<<"cdAfter bubble sort : ";
    for(int i =0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;
}
void selectionSort(vector<int> &nums){
    int n = nums.size();
    for(int i = 0; i<n-1; i++){
        int smallIdx = i;
        for(int j = i+1; j<n; j++){
            if(nums[j]<nums[smallIdx]){
                smallIdx = j;
            }
        }
        swap(nums[i], nums[smallIdx]);
}
    cout<<"After selection sort : ";
    for(int i =0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;

}
void insertionSort(vector<int> & nums){
    int n = nums.size();
    for(int i = 1; i<n; i++){
        int curr = nums[i];
        int prev =i-1;
        while(prev>=0 && nums[prev] > curr){
            nums[prev+1] = nums[prev];
            prev--;
        } 
        nums[prev+1] = curr;
    }
    cout <<"After insertion sort : ";
    for(int i =0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    cout<<endl;

}
 
 
int main(){
    int n; 
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<int> nums(n);
    for(int i = 0; i<n; i++){
        cout<<"Enter the "<< i+1<<" element : ";
        cin>>nums[i];
    }
    bubbleSort(nums);
    selectionSort(nums);
    insertionSort(nums);
   
}