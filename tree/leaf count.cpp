#include <bits/stdc++.h>
using namespace std;
struct node{
  int data;
  node *left;
  node *right;
    
    
};

node *newnode(int value){
    
    node *first=new node;
    first->data=value;
    first->left=NULL;
    first->right=NULL;
    
    return first;
    
    
    
    
}
int leafcont(node *root){
    
    if(root == NULL) return 0;
    
    if(root->left == NULL && root->right==NULL){
        return 1;
    }
    
    return leafcont(root->left)+leafcont(root->right);
    
    
    
    
}


int main() {
	node *root=newnode(10);
    
    root->left=newnode(20);
    root->right=newnode(30);
    
    root->left->left=newnode(40);
    root->left->right=newnode(50);
    
    root->left->left->left=newnode(60);
    root->left->left->right=newnode(70);

    int ans=leafcont(root);
    
    cout<<"Number of leaf node = "<<ans<<endl;
   

}
