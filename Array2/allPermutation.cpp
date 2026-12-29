#include<iostream>
#include<vector>
#include<queue>
using namespace std;
void getPermutation(int idx, vector<int> &ans, vector<vector<int>> &result){
    if(idx == ans.size()){
        result.push_back(ans);
        return;
    }
    for(int i =idx; i<ans.size(); i++){
        swap(ans[idx], ans[i]);
        getPermutation(idx+1, ans, result);
        swap(ans[idx], ans[i]);

    }
}
int main(){
    int n;
    cout<<"Ente rthe value of n : ";
    cin>>n;
    vector<int> ans(n);
    for(int i =0; i<n; i++){
        cout<<"Enter the "<<i+1<<" element : ";
        cin>>ans[i];
    }
    vector<vector<int>> result;
    getPermutation(0, ans, result);
    for(int i =0; i<result.size(); i++){
        for(int j =0; j<result[i].size(); j++){
            cout<< result[i][j]<<" ";
        }
        cout<<endl;
    }
return 0;
}



