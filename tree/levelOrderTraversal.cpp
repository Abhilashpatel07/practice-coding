#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<algorithm>
#include<unordered_map>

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
    void preOrderTraversal(Node* root){
        if (root == NULL){
            return;
        }
        cout<< root->data<<" ";
        preOrderTraversal(root->left);
        preOrderTraversal(root->right);
    }
    void inOrderTraversal(Node* root){
        if (root == NULL){
            return;
        }
        inOrderTraversal(root->left);
        cout<< root->data<<" ";
        inOrderTraversal(root->right);
    }
    void postOrderTraversal(Node* root){
        if (root == NULL){
            return;
        }
        postOrderTraversal(root->left);
        postOrderTraversal(root->right);
        cout<< root->data<<" ";
    }
    
    void levelOrderTraversal(Node* root){
        if(root == NULL){
            return;
        }
        queue<Node*> q;
        q.push(root);
        q.push(NULL);
        while(!q.empty()){
            Node* curr = q.front();
            q.pop();
            if(curr == NULL){
                cout<<endl;
                if(q.empty()){
                    break;
                }else{
                    q.push(NULL);
                }
            }else{
                cout<< curr->data<<" ";
                if(curr->left != NULL){
                    q.push(curr->left);
                }
                if(curr->right != NULL){
                    q.push(curr->right);
                }
            }
        }
    }
    // count sum 
    int sumOfNodes(Node* root){
        if(root == NULL){
            return 0;
        }
        int leftSum = sumOfNodes(root->left);
        int rightSum = sumOfNodes(root->right);
        return root->data + leftSum + rightSum;
    }
    // count number of nodes
    int countNodes(Node* root){
        if(root == NULL){
            return 0;
        }
        int leftCount = countNodes(root->left);
        int rightCount = countNodes(root->right);
        return 1 + leftCount + rightCount;
    }
    // height of tree
    int height(Node* root){
        if(root == NULL){
            return 0;
        }
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        return 1 + max(leftHeight, rightHeight);
    }

    // diameter of tree
    int helper(Node* root, int& diameter){
        if(root == NULL){
            return 0;
        }
        int leftHeight = helper(root->left,diameter);
        int rightHeight = helper(root->right, diameter);
        int currentDiameter = leftHeight + rightHeight;
        diameter = max(diameter, currentDiameter);
        return 1 + max(leftHeight, rightHeight);
    }
    int diameter(Node* root){
        if (root == NULL){
            return 0;
        }
        int diameter = 0;
        helper(root, diameter);
        return diameter;
    }
    //top view of tree
    void topView(Node* root){
        if(root == NULL){
            return;
        }
        map<int, int> mp;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        while(!q.empty()){
            Node* curr = q.front().first;
            int currHD = q.front().second;
            q.pop();
            if(mp.find(currHD) == mp.end()){
                mp[currHD] = curr->data;
            }
            if(curr->left != NULL){
                q.push({curr->left, currHD - 1});
            }
            if(curr->right != NULL){
                q.push({curr->right, currHD + 1});
            }
        }
        for(auto it : mp){
            cout<<it.second<<" ";
        }
    }
    // bottom view of tree
    void bottomView(Node* root){
        if(root == NULL){
            return;
        }
        map<int, int> mp;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        while(!q.empty()){
            Node* curr = q.front().first;
            int currHD = q.front().second;
            q.pop();
            mp[currHD] = curr->data;
            if(curr->left != NULL){
                q.push({curr->left, currHD - 1});
            }
            if(curr->right != NULL){
                q.push({curr->right, currHD + 1});
            }
        }
        for(auto it : mp){
            cout<<it.second<<" ";
        }
    }
    // left view of tree
    void leftView(Node* root){
        if(root == NULL){
            return;
        }
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            int n = q.size();
            for(int i = 1; i <= n; i++){
                Node* curr = q.front();
                q.pop();
                if(i == 1){
                    cout<<curr->data<<" ";
                }
                if(curr->left != NULL){
                    q.push(curr->left);
                }
                if(curr->right != NULL){
                    q.push(curr->right);
                }
            }
        }
    }
    // right view of tree
    void rightView(Node* root){
        if(root == NULL){
            return;
        }
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            int n = q.size();
            for(int i = 1; i <= n; i++){
                Node* curr = q.front();
                q.pop();
                if(i == n){
                    cout<<curr->data<<" ";
                }
                if(curr->left != NULL){
                    q.push(curr->left);
                }
                if(curr->right != NULL){
                    q.push(curr->right);
                }
            }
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

    cout<<"Level Order Traversal of the tree is: "<<endl;
    Tree t;
    t.levelOrderTraversal(root);
    cout<<endl;
    t.preOrderTraversal(root);
    cout<<endl;
    t.inOrderTraversal(root);
    cout<<endl;   
    cout<<"Sum of all nodes in the tree is: "<<t.sumOfNodes(root)<<endl;
    cout<<"Number of nodes in the tree is: "<<t.countNodes(root)<<endl;
    cout<<"Height of the tree is: "<<t.height(root)<<endl;
    cout<<"Diameter of the tree is: "<<t.diameter(root)<<endl;
    cout<<"Top view of the tree is: "<<endl;
    t.topView(root);
    cout<<endl;
    cout<<"Bottom view of the tree is: "<<endl;
    t.bottomView(root);
    cout<<endl;
    cout<<"Left view of the tree is: "<<endl;
    t.leftView(root);
    cout<<endl;
    cout<<"Right view of the tree is: "<<endl;
    t.rightView(root);
    cout<<endl;
    return 0;
}