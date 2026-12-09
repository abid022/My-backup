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

int contnode_lavle(node *root,int levle){
    
    if(root==NULL) return 0;
    
    if(levle==0) return 1;
    
    return contnode_lavle(root->left,levle-1) + contnode_lavle(root->right,levle-1);
    
    
    
}
int main() {
	// your code goes here
   node *root=newnode(10);
	
	root->left=newnode(20);
	root->right=newnode(30);
	
	root->left->left=newnode(40);
	root->left->right=newnode(50);
	
	root->left->left->left=newnode(60);
	root->left->left->right=newnode(70);
	
	int ans=contnode_lavle(root,2);
	cout<<ans<<endl;
}
