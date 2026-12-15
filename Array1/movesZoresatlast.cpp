#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<int> arr(n);
    for(int i =0; i<n; i++){
        cout << "Enter the "<<i+1<<" element of arr : ";
        cin>> arr[i];
    }
    int i =0;
    int j =0;
    while(j<n){
        if(arr[j] == 0){
            j++;
        }else{
            swap(arr[i],arr[j]);
            i++;
            j++;
        }
    }
    for(int k =0; k<n; k++){
        cout<<arr[k]<<" ";
    }
    return 0;
}