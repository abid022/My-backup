#include <bits/stdc++.h>
using namespace std;
struct node{
  int data;
  node *left;
  node *right;
  
};

node *newnode( int value){
    
    node *tem=new node;
                                
    tem->data=value;
    tem->left=NULL;
    tem->right=NULL;
    
    
    return tem;
    
    
}

int depth(node *root,int value,int levle=0){
    
    if(root==NULL) return -1;
    
    if(root->data==value){
        return levle;
    }
    
    int left=depth(root->left,value,levle+1);
    
    if(left != -1){
        return left;
    }
    
    return depth(root->right,value,levle+1);
    
    
    
    
    
    
}
int main() {
    
    
    node *root=newnode(10);
    
    root->left=newnode(20);
    root->right=newnode(30);
    
    root->left->left=newnode(40);
    root->left->right=newnode(50);
    
    root->left->left->left=newnode(60);
    root->left->left->right=newnode(70);
    
    
    cout<<depth(root,50,0)<<endl;
    
    
    
    
}
