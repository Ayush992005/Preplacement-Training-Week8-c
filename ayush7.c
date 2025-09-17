#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
int isBSTU(struct Node*root,int mn,int mx){if(!root)return 1;
    if(root->d<=mn||root->d>=mx)return 0;
    return isBSTU(root->l,mn,root->d)&&isBSTU(root->r,root->d,mx);}
int isBST(struct Node*root){return isBSTU(root,-1e9,1e9);}
int main(){struct Node*root=newNode(10);root->l=newNode(5);root->r=newNode(20);
    printf(isBST(root)?"BST":"Not BST");}
