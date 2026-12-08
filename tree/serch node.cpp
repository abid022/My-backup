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

bool serch(node *root,int value1){
    
    if(root == NULL) return false;
    
    if(root->data==value1){
        return true;
    }
    
    return serch(root->left,value1)|| serch(root->right,value1);
    
    
    
    
}
int main() {
	
	node *root=newnode(10);
	
	root->left=newnode(20);
	root->right=newnode(30);
	
	root->left->left=newnode(40);
	root->left->right=newnode(50);
	
	root->left->left->left=newnode(60);
	root->left->left->right=newnode(70);
	
	
	bool ans=serch(root,50);
	
	if(ans) cout<<"found"<<endl;
	
	else cout<<"not found"<<endl;
	

}
