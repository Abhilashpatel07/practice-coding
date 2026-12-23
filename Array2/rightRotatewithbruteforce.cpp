#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the size of the array: ";
    cin>>n;
    int nums[n];
    for(int i=0;i<n;i++){
        cout<<"Enter the element "<<i+1<<": ";
        cin>>nums[i];
    }
    int d;
    cout<<"Enter the number of positions to rotate right: ";
    cin>>d;
    // Perform right rotation with time complexity o(n+d)
    d = d%n;
    int temp[d];
    int j = 0;
    for(int i =n-d; i<n; i++){
        temp[j] = nums[i];
        j++;
    }
    for(int i = n-d-1; i>=0; i--){
        nums[i+d]= nums[i];
    }
    for(int i = 0; i<d; i++){
        nums[i] = temp[i];
    }
    for(int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}