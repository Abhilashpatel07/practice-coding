#include<iostream>
#include<algorithm>
#include<map>
using namespace std;
int main (){
    int n1,n2;
    cout<<"Enter the size of the first array: ";
    cin>>n1;
    int arr1[n1];
    for(int i=0;i<n1;i++){
        cout<<"Enter the element "<<i+1<<": ";
        cin>>arr1[i];
    }
    cout<<"Enter the size of the second array: ";
    cin>>n2;
    int arr2[n2];
    for(int i=0;i<n2;i++){
        cout<<"Enter the element "<<i+1<<": ";
        cin>>arr2[i];
    }
    // Perform union of two arrays with time complexity o(n1+n2)
    map<int,int> mp;
    for(int i =0; i<n1; i++){
        mp[arr1[i]] = arr1[i];

    }
     for(int i =0; i<n2; i++){
        mp[arr2[i]] = arr2[i];

    }
    cout<<"The union of two arrays is: ";
    for(auto it:mp){
        cout<<it.first<<" ";
    }
    return 0;
}