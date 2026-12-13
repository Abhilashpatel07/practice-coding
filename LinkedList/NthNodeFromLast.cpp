#include<iostream>
#include<vector>
#include<algorithm>
#include<list>
using namespace std;
class node{
    int data;
    node* next;
    node* head;
    node* tail;
    public:
    node(int data){
        this ->data = data;
        this ->next = NULL;
        head = NULL;
        tail = NULL; 
        
  }
  int insert(int data){
    if(head == NULL){
        node* newnode = new node(data);
        head = newnode;
        tail = newnode;
    }
    else{
        node* newnode = new node(data);
        tail -> next = newnode;
        tail = newnode;
    }

  }
  int NthNodeFromLast(int n){
    node* temp = head;
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp -> next;
    }
    if(n > count){
        cout<<"The value of n is greater than the number of nodes in the linked list"<<endl;
        return -1;
    }
    temp = head;
    for(int i=0;i<count-n;i++){
        temp = temp -> next;
    }
    return temp -> data;
  }

  void print(){
    node* temp = head;
    while(temp != NULL){
        cout<<temp -> data<<"->";
        temp = temp -> next;
    }
    cout<<"NULL"<<endl;
  }

};
int main(){
    node n(0);
    int n1;
    cout<<"Enter the value of n : ";
    cin>>n1;
    for(int i=0;i<n1;i++){
        int x;
        cout<<"Enter the "<<i+1<<" element of linked list : ";
        cin>>x;
        n.insert(x);
    }
    int n2;
    cout<<"Enter the value of n to find the nth node from last : ";
    cin>>n2;
    int result = n.NthNodeFromLast(n2);
    if(result != -1){
        cout<<"The "<<n2<<"th node from the last is : "<<result<<endl;
    }
    cout<<"The elements of linked list are : ";
    n.print();
    return 0;
}

