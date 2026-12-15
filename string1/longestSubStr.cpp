#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    cin>>str;
    int staringIndex = 0;
    vector<int> mp(256, -1);
    int i = 0, j = 0;
    int maxlen = 0;
     
    while(j<str.length()){
        if(mp[str[j]] != -1){
           if(mp[str[j]] >=i){
            i = mp[str[j]]+1;
           }
        }
        int len = j-i+1;
        if(len>maxlen){
            maxlen = len;
            staringIndex = i;
        }
        mp[str[j]] = j;
        j++;
    }
    cout<<"Length of the longest substring without repeating characters is: "<<maxlen<<endl;
    cout<<"Longest substring without repeating characters is: "<<str.substr(staringIndex, maxlen)<<endl;
    return 0;
}
