#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
class Tree{
    public:
    void kthLevelNodes(Node* root, int k, int level){
        if(root == NULL){
            return;
        }
        if(k == level){
            cout<<root->data<<" ";
            return;
        }
        kthLevelNodes(root->left, k, level + 1);
        kthLevelNodes(root->right, k, level + 1);
    }
};
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    int k;
    cout<<"Enter the value of k : ";
    cin>>k;
    Tree t;
    cout<<"Nodes at level "<<k<<" are : ";
    t.kthLevelNodes(root, k, 0);
    return 0;
}