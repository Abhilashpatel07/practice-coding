#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin,str);
    int n = str.length();
    for(int i=0;i<n;i++){
        if(str[i] == ' ') continue;
        if(str[i-1] == ' ' || i == 0 || i == n-1 || str[i+1] == ' '){
            str[i] = toupper(str[i]);
        }
    }
    cout<<"String after converting to uppercase is: "<<str<<endl;
    return 0;
}
