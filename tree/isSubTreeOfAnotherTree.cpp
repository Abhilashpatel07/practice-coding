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
    bool isSubTree(Node* root1, Node* root2){
       if(root1 == NULL  && root2 == NULL){
        return true;
       }
       if(root1 == NULL || root2 == NULL || root1->data != root2->data){
        return false;
       } 
       if(!isSubTree(root1->left, root2->left)){
        return false;
       }
       if(!isSubTree(root1->right, root2->right)){
        return false;
       }
       return true;
}
bool isSubTreeofAnotherTree(Node* root1, Node* root2){
    if(root1 == NULL){
        return true;
    }
    if(root1->data == root2->data){
        if(isSubTree(root1, root2)){
            return true;
        }
    }
    return isSubTreeofAnotherTree(root1->left, root2) || isSubTreeofAnotherTree(root1->right, root2);
}
};
int main(){
    Node* root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);
    root1->left->left = new Node(4);
    root1->left->right = new Node(5);
    root1->right->left = new Node(6);
    root1->right->right = new Node(7);

    Node* root2 = new Node(2);
    root2->left = new Node(4);
    root2->right = new Node(5);

    Tree t;
    if(t.isSubTreeofAnotherTree(root1, root2)){
        cout<<"Tree 2 is a subtree of Tree 1"<<endl;
    }else{
        cout<<"Tree 2 is not a subtree of Tree 1"<<endl;
    }
    return 0;
}
