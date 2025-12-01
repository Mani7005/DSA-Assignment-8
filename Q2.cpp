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
Node* search(Node* root,int value){
    if(root==0||root->data=value){

        return root;                     //O(n)=(log2)n

    }
    if(value<root->data){
        return search(root->left,value);
    }
    else{
        return search(root->right,value);
    }
}
Node* searchnr(Node* root,int value){
    while(root!=0&&root->data!=value){
        if(value<root->data)
        root=root->left;
        else
        root=root->right;
     }

    }
Node* max(Node *root){
    while(root->right!=NULL){
        root=root->right;
    }

    return root;
}
Node* min(Node* root){
    while(root->left!=NULL){
        root=root->left;
    }

    return root;
}
Node* inorderSuccessor(Node* root,Node* p){
    Node* successor=NULL;
    while(root!=NULL){
        if(p->data>=root->data){
            root=root->right;

        }
        else{
            successor=root;
            root=root->left;
        }

        return successor;
    }
}
Node* inorderPredeccessor(Node* root,Node* p){
    Node* predeccessor=NULL;
    while(root!=NULL){
        if(p->data<=root->data){
            root=root->left;
        }
        else{
            predeccessor=root;
            root=root->right;
        }

        return predeccessor;
    }

}

int main() {

    
    Node* root = new Node(20);
    root->left = new Node(10);
    root->right = new Node(30);

    root->left->left = new Node(5);
    root->left->right = new Node(15);

    root->right->left = new Node(25);
    root->right->right = new Node(35);

    
    Node* s1 = search(root, 15);
    if (s1 != NULL)
        cout << "Recursive Search Found: " << s1->data << endl;
    else
        cout << "Recursive Search Not Found\n";

    Node* s2 = searchnr(root, 25);
    if (s2 != NULL)
        cout << "Non-Recursive Search Found: " << s2->data << endl;
    else
        cout << "Non-Recursive Search Not Found\n";

    
    cout << "Maximum Element: " << max(root)->data << endl;

    
    cout << "Minimum Element: " << min(root)->data << endl;

    
    Node* target = search(root, 15);
    Node* successor = inorderSuccessor(root, target);

    if (successor != NULL)
        cout << "Inorder Successor of 15: " << successor->data << endl;
    else
        cout << "Inorder Successor of 15: None\n";

   
    Node* predecessor = inorderPredeccessor(root, target);

    if (predecessor != NULL)
        cout << "Inorder Predecessor of 15: " << predecessor->data << endl;
    else
        cout << "Inorder Predecessor of 15: None\n";

    return 0;
}
