#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
struct Node*insert(struct Node*root,int k){if(!root)return newNode(k);
    if(k<root->d)root->l=insert(root->l,k);else if(k>root->d)root->r=insert(root->r,k);return root;}
struct Node*LCA(struct Node*root,int a,int b){if(!root)return NULL;
    if(root->d>a&&root->d>b)return LCA(root->l,a,b);
    if(root->d<a&&root->d<b)return LCA(root->r,a,b);
    return root;}
int main(){struct Node*root=NULL;root=insert(root,20);insert(root,10);insert(root,30);insert(root,5);insert(root,15);
    struct Node*l=LCA(root,5,15);printf("LCA: %d",l->d);}
