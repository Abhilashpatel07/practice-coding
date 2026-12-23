#include<iostream>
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
    cout<<"Enter the number of positions to rotate left: ";
    cin>>d;
    // Perform left rotation
    d = d%n;
    int temp[d];
    for(int i =0; i<d; i++){
        temp[i] = arr[i];
    }
    for(int i= d; i<n; i++){
        arr[i-d] = arr[i];

    }
    for(int i=n-d; i<n; i++){
        arr[i] = temp[i-(n-d)];
    }
    // Print the rotated array
    cout<<"The rotated array is: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}