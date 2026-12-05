#include <bits/stdc++.h>
using namespace std;
struct node{
  int data;
  node *left;
  node *right;
  
    
    
};
node *newnode(int value){
    
    node *tem=new node;
    
    tem->data=value;
    tem->left=NULL;
    tem->right=NULL;
    
    return tem;
    
}
int internal_count(node *root){
    
    if(root == NULL) return 0;
    
    if(root->left == NULL && root->right == NULL){
        return 0;
    }
    
    return 1 + internal_count(root->left) + internal_count(root->right);
    
    
    
    
}
int main() {
	
	node *root=newnode(10);
    
    root->left=newnode(20);
    root->right=newnode(30);
    
    root->left->left=newnode(40);
    root->left->right=newnode(50);
    
    root->left->left->left=newnode(60);
    root->left->left->right=newnode(70);
    
    
    cout<<internal_count(root);

}
