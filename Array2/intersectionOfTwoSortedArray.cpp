#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
int main(){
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

    map<int,int> mp;
    vector<int> ans;
    for(int i =0; i<n1; i++){
        mp[arr1[i]] = arr1[i];
    }
    for(int i =0; i<n2; i++){
        if(mp.find(arr2[i]) != mp.end()){
          ans.push_back(arr2[i]);
        }
    }
    cout<<"Intersection of two sorted array : ";
    for(int i =0; i<ans.size(); i++){
        cout<<ans[i]<<" ";

    }
    return 0;
}