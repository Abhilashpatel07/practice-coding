#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int x){
        data = x;
        next = NULL;
    }
};

class Stack{
    private:
    Node* top_ptr;
    public:
    Stack(){
        top_ptr = NULL;
    }
    void push(int x){
        Node* new_node = new Node(x);
        new_node->next = top_ptr;
        top_ptr = new_node;
    }
    int pop(){
        if(top_ptr == NULL){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        int x = top_ptr->data;
        Node* temp = top_ptr;
        top_ptr = top_ptr->next;
        delete temp;
        return x;
    }
    int top(){
        if(top_ptr == NULL){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return top_ptr->data;
    }
    bool empty(){
        return top_ptr == NULL;
    }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.top()<<endl;
    cout<<s.pop()<<endl;
    cout<<s.empty()<<endl;
    return 0;
}