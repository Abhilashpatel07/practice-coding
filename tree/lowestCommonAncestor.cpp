#include<iostream>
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
    Node* lowestCommonAncestor(Node* root, int n1, int n2){
        if(root == NULL){
            return NULL;
        }
        if(root->data == n1 || root->data == n2){
            return root;
        }
        Node* leftLCA = lowestCommonAncestor(root->left, n1, n2);
        Node* rightLCA = lowestCommonAncestor(root->right, n1, n2);
        if(leftLCA && rightLCA){
            return root;
        }else if(leftLCA != NULL){
            return leftLCA;
    }else{
            return rightLCA;
        }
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

    Tree t;
    Node* lca = t.lowestCommonAncestor(root, 4, 5);
    if(lca != NULL){
        cout<<"Lowest Common Ancestor of 4 and 5 is: "<<lca->data<<endl;
    }
    return 0;
}