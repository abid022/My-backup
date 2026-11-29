#include <bits/stdc++.h>
using namespace std;
struct node{
  int data;
  node *left;
  node *right;
  
};

node *tree(int value){
    
    node *tem=new node;
    
    tem->data=value;
    tem->left=NULL;
    tem->right=NULL;
    
    return tem;
    
    
    
}

void levleorder(node *root){
    
    if(root==NULL) return;
    
    queue<node*>q;
    
    q.push(root);
    
    while(!q.empty()){
        
        node *curnt=q.front();
        q.pop();
        
        cout<<curnt->data<<" ";
        
        if(curnt->left != NULL){
            q.push(curnt->left);
        }
        
        if(curnt->right != NULL){
            q.push(curnt->right);
        }
        
        
    }
    
    
}

int main() {
    
    node *root=tree(10);
      
    root->left=tree(20);
    root->right=tree(30);
    
    root->left->left=tree(40);
    root->left->right=tree(50);
    
    
    root->left->left->left=tree(60);
    root->left->left->right=tree(70);
    
    levleorder(root);
}
