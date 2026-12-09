#include <iostream>
#include<vector>
using namespace std;
int main()
{   int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<int> arr(n);
    for(int i =0; i<n; i++){
        cout << "Enter the "<<i+1<<" element of arr : ";
        cin>> arr[i];
    }
    int total = 1;
    for(int i =1; i<n; i++){
        if(arr[i-1] == 1 && arr[i] == 0){
            break;
        }
        total++;
    }
     cout<<"total number of 0 && 1 pairs are : "<<total;
     return 0;
}