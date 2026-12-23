#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter the element "<<i+1<<": ";
        cin>>arr[i];
    }
    int d;
    cout<<"Enter the number of positions to rotate right: ";
    cin>>d;
    // Perform right rotation with time complexity o(n)
    d = d%n;
    reverse(arr, arr+n-d);
    reverse(arr+n-d, arr+n);
    reverse(arr, arr+n);
    // Print the rotated array
    cout<<"The rotated array is: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}