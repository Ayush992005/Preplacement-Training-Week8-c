#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
struct Node*minNode(struct Node*n){while(n->l)n=n->l;return n;}
struct Node*del(struct Node*root,int k){if(!root)return root;
    if(k<root->d)root->l=del(root->l,k);else if(k>root->d)root->r=del(root->r,k);
    else{if(!root->l)return root->r;if(!root->r)return root->l;
        struct Node*t=minNode(root->r);root->d=t->d;root->r=del(root->r,t->d);}return root;}
void inorder(struct Node*root){if(root){inorder(root->l);printf("%d ",root->d);inorder(root->r);}}
int main(){struct Node*root=newNode(20);root->l=newNode(10);root->r=newNode(30);root->l->l=newNode(5);
    printf("Before: ");inorder(root);root=del(root,10);printf("\nAfter: ");inorder(root);}
