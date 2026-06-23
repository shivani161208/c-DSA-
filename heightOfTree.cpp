#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
     Node(int val){
        data=val;
        left=right=NULL;
    }
};
int idx=-1;
Node* buildTree(vector<int>&preOrder){
    idx++;
    if(preOrder[idx]==-1){
       return NULL;
    }
    Node* newNode = new Node(preOrder[idx]);
    newNode->left=buildTree(preOrder);
    newNode->right=buildTree(preOrder);
}

//height of tree

int height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHt = height(root->left);
    int rightHt = height(root->right);
    return max(leftHt,rightHt)+1;
}
//count Nodes

int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftCount= countNodes(root->left);
    int rightCount = countNodes(root->right);
    return leftCount+rightCount+1;
}
//sum of Nodes

int sum(Node*root){
    if(root==NULL){
        return 0;
    }
    int leftSum=sum(root->left);
    int rightSum = sum(root->right);

    return leftSum + rightSum + root->data;
}

int main(){

    vector<int>preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildTree(preOrder);
    cout<<"height : "<<height(root)<<endl;
    cout<<"count nodes : "<<countNodes(root)<<endl;
    cout<<"sum of nodes:"<<sum(root)<<endl;
    return 0;
}

