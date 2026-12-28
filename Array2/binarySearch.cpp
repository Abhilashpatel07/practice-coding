 #include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the value of n : ";
    cin >> n;
    
    vector<int> arr(n);  
    for (int i = 0; i < n; i++) {
        cout << "Enter the " << i + 1 << " element : ";
        cin >> arr[i];
    }
    
    int target;
    cout << "Enter the value of target : ";
    cin >> target;
    
    int i = 0;
    int j = n - 1;
    int flag = 0;
    int idx = -1;
    
    while (i <= j) { 
        int mid = i + (j - i) / 2;
        if (arr[mid] == target) {
            flag = 1;
            idx = mid;
            break;  
        } else if (arr[mid] < target) {
            i = mid + 1;
        } else {
            j = mid - 1;
        }
    }
    
    if (flag == 0) {
        cout << "Target is not found";
    } else {
        cout << "Target is found at index : " << idx;
    }
    
    return 0;
}
