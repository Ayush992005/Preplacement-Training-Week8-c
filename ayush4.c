#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
void mirror(struct Node*root){if(!root)return;struct Node*t=root->l;root->l=root->r;root->r=t;mirror(root->l);mirror(root->r);}
void inorder(struct Node*root){if(root){inorder(root->l);printf("%d ",root->d);inorder(root->r);}}
int main(){struct Node*root=newNode(1);root->l=newNode(2);root->r=newNode(3);
    printf("Before: ");inorder(root);mirror(root);
    printf("\nAfter: ");inorder(root);}
