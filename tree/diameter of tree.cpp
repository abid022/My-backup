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
int hight(node *root){
    
    if(root == NULL) return -1;
    
    return 1 + max(hight(root->left) , hight(root->right)); 
    
    
    
}

int diameter (node *root){
    
    if(root == NULL) return 0;
    
    int lefthight=hight(root->left);
    int righthight=hight(root->right);
    
    
    int curentdiameter=lefthight + righthight + 2;
    
    int leftdiameter=diameter(root->left);
    int rightdiameter=diameter(root->right);
    
    return max(curentdiameter,max(leftdiameter,rightdiameter));
    
}
int main() {
    
    node *root=new node;
    
    root=newnode(10);
    
    root->left=newnode(20);
    root->right=newnode(30);
    
    root->left->left=newnode(40);
    root->left->right=newnode(50);
    
    
    root->left->left->left=newnode(60);
    root->left->left->right=newnode(70);
    
    
    root->right->left=newnode(80);
    root->right->right=newnode(90);
    
    root->right->left->left=newnode(100);
    
    int ans=diameter(root);
    
   cout<<ans;
    	

}
