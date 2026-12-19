#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    vector<vector<int>> intervals(n, vector<int>(2));
    char comma;
    cout<<"Enter the intervals (start and end) : "; 
    for(int i = 0; i < n; i++){
          cin>>intervals[i][0]>>comma>>intervals[i][1];
     }
    vector<vector<int>> mergedIntervals;
    sort(intervals.begin(), intervals.end());
    for(int i = 0; i < n; i++){
        if(mergedIntervals.empty() || mergedIntervals.back()[1] < intervals[i][0]){
            mergedIntervals.push_back(intervals[i]);
        }
        else{
            mergedIntervals.back()[1] = max(mergedIntervals.back()[1], intervals[i][1]);
        }
    }
    cout<<"Merged intervals : ";
    for(const auto& interval : mergedIntervals){
        cout<<"["<<interval[0]<<","<<interval[1]<<"] ";
    }
    return 0;
}