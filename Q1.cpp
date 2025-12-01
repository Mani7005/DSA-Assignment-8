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
void preorder(Node*root){

    if(root==NULL){
        return;
    }
    cout<<root->data;
    preorder(root->left);
    preorder(root->right);
    cout<<endl;


}
void inorder(Node*root){

    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data;
    inorder(root->right);
    cout<<endl;


}
void postorder(Node*root){

    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data;
    cout<<endl;


}
int main()
{
    struct Node* root=new Node(3);
    root->left=new Node(9);
    root->right=new Node(20);
    root->right->left=new Node(15);
    root->right->right=new Node(7);

    preorder(root);
    inorder(root);
    postorder(root);


}
