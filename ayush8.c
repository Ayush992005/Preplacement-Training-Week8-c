#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
struct Node*insert(struct Node*root,int k){if(!root)return newNode(k);
    if(k<root->d)root->l=insert(root->l,k);else if(k>root->d)root->r=insert(root->r,k);return root;}
void inorder(struct Node*root){if(root){inorder(root->l);printf("%d ",root->d);inorder(root->r);}}
int main(){struct Node*root=NULL;root=insert(root,20);insert(root,10);insert(root,30);insert(root,25);
    printf("Inorder: ");inorder(root);}
