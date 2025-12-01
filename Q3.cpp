#include<iostream>
using namespace std;
struct Node{
    struct Node* left;
    struct Node* right;
    int data;
    Node(int val){

        data=val;
        left=right=NULL;

    }
};
Node* min(Node* root){
    while(root->left!=NULL){
        root=root->left;
    }

    return root;
}
Node* insert(Node* root,int val){
    if(root==NULL){
        return new Node (val);
    }
    if(val<root->data){
        root->left=insert(root->left,val);

    }
    else if(val>root->data){

        root->right=insert(root->right,val);

    }
    else{
        cout<<"Duplicate element not allowed";
    }
    return root;
}
Node* deleteNode(Node* root,int val){
    if(root==NULL){
        return root;
    }
    if(val<root->data){
        root->left=deleteNode(root->left,val);
    }
    else if(val>root->data){
        root->right=deleteNode(root->right,val);

    }
    else{
        //case1-No child
        if(root->left==NULL&&root->right==NULL){
            delete root;
            return NULL;
        }
        //Case2-One child
        if(root->left==NULL){
            Node* temp=root->right;
            delete root;
            return temp;
        }
        if(root->right==NULL){
            Node* temp=root->left;
            delete root;
            return temp;
        }

        //Case 3- Two children
        Node* temp=min(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }
    return root;
}
int maxDepth(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftDepth=maxDepth(root->left);
    int rightDepth=maxDepth(root->right);

    return(leftDepth>rightDepth?leftDepth:rightDepth)+1;
}
int minDepth(Node* root){
    if(root==NULL)
    return 0;
    if(root->left==NULL&&root->right==NULL){
        return 1;
    }
    if(root->left==NULL){
        return minDepth(root->right)+1;

    }
    if(root->right==NULL){
        return minDepth(root->right)+1;
    }

    //if both children exist
    int left=minDepth(root->left);
    int right=minDepth(root->right);
    return (left < right ? left : right) + 1;
}
int main() {

    Node* root = NULL;

    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 15);
    root = insert(root, 30);
    root = insert(root, 25);
    root = insert(root, 35);

    cout << "BST created.\n";

    root = deleteNode(root, 10);
    cout << "Deleted 10 from BST.\n";

    cout << "Maximum Depth: " << maxDepth(root) << endl;

   
    cout << "Minimum Depth: " << minDepth(root) << endl;

    return 0;
}