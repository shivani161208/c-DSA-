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
        data=val;
        left=right=NULL;
    }
};

static int idx=-1;
Node* buildTree(vector<int>preOrder){
    idx++;
     
    if(preOrder[idx] == -1){
        return NULL;
    }
    Node* root=new Node(preOrder[idx]);
    root->left=buildTree(preOrder); //left
    root->right=buildTree(preOrder); //right

    return root;
}

//preOrder
void preOrder(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
//inorder
void inOrder(Node* root){
     if(root==NULL){
        return;
    }
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
//post order
void postOrder(Node* root){
    if(root==NULL){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}
//level order triversal
// void levelOrder(Node* root){
//     queue<Node*>q;

//     q.push(root);
//     while(q.size()>0){
//         Node* curr=q.front();
//         q.pop();

//         cout<<curr->data<<" ";

//         if(curr->left!=NULL){
//             q.push(curr->left);
//         }
//         if(curr->right!=NULL){
//             q.push(curr->right);
//         }
//     }
//     cout<<endl;
// }
void levelOrder(Node* root){
    queue<Node*>q;

    q.push(root);
    q.push(NULL);
    while(q.size()>0){
        Node* curr=q.front();
        q.pop();
        if(curr==NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }else{
                break;
            }
        }

        cout<<curr->data<<" ";

        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
    cout<<endl;
}

// Transfrom to sum tree
int sumTree(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftSum=sumTree(root->left);
    int rightSum=sumTree(root->right);

    root->data += leftSum + rightSum;
    return root->data;
}

//

int main(){
    vector<int>preOrder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    
    Node* root=buildTree(preOrder);
    // cout<<root->data<<endl;
    // cout<<root->left->data<<endl;
    // cout<<root->right->data<<endl;
    // preOrder(root);
    inOrder(root);
    cout<<endl;
    postOrder(root);
    cout<<endl;
    levelOrder(root);
    sumTree(root);

    cout<<"After Sum Tree (Inorder): "<<endl;
    inOrder(root);   // print updated tree
    cout<<endl;

    cout<<"Level Order after Sum Tree:"<<endl;
    levelOrder(root);
    return 0;
}