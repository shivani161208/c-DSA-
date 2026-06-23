#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node* buildTree(vector<int> &preOrder){
    idx++;

    if(idx >= preOrder.size() || preOrder[idx] == -1){
        return NULL;
    }

    Node* root = new Node(preOrder[idx]);
    root->left = buildTree(preOrder);
    root->right = buildTree(preOrder);

    return root;
}

void preOrderTraversal(Node* root){
    if(root == NULL) return;

    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

void inOrderTraversal(Node* root){
    if(root == NULL) return;

    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

void postOrderTraversal(Node* root){
    if(root == NULL) return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}
void levelOrderTraversal(Node* root){
    queue<Node*>q;
    q.push(root);
    while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        cout<<curr->data;
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
}
int height(Node* root){
    if(root== NULL){
        return 0;
    }
    int leftHt=height(root->left);
    int rightHt=height(root->right);
    return max(leftHt,rightHt)+1;
}
int count(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftCount=count(root->left);
    int rightCount=count(root->right);
    return leftCount+rightCount+1;
}
int sum(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftSum=sum(root->left);
    int rightSum=sum(root->right);
    return leftSum+rightSum+root->data;
}
int main(){
    vector<int> preOrder = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};

    Node* root = buildTree(preOrder);

    cout << "PreOrder: ";
    preOrderTraversal(root);

    cout << "\nInOrder: ";
    inOrderTraversal(root);

    cout << "\nPostOrder: ";
    postOrderTraversal(root);
    
    cout<<"\nLevelOrder: ";
    levelOrderTraversal(root);
    
    cout<<"\nHeight: ";
    cout<<height(root);
    
    cout<<"\ncount: ";
    cout<<count(root);
    
    cout<<"\nsum: ";
    cout<<sum(root);

    return 0;
}