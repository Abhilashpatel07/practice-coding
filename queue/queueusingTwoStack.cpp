#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>
#include<queue>
using namespace std;
class Queue{
    stack<int> s1;
    stack<int> s2;
    public:
    void push(int x){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(x);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    int pop(){
        int x = s1.top();
        s1.pop();
        return x;
    }
    bool empty(){
        return s1.empty() && s2.empty();
    }
};
int main(){
    Queue q;
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cout<<"Enter the "<<i+1<<" element of queue : ";
        cin>>x;
        q.push(x);
    }
    cout<<"The elements of queue are : ";
    while(!q.empty()){
        cout<<q.pop()<<" ";
    }
    return 0;
}