#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
void leftUtil(struct Node*root,int lvl,int*max){if(!root)return;if(lvl>*max){printf("%d ",root->d);*max=lvl;}
    leftUtil(root->l,lvl+1,max);leftUtil(root->r,lvl+1,max);}
void leftView(struct Node*root){int m=0;leftUtil(root,1,&m);}
int main(){struct Node*root=newNode(1);root->l=newNode(2);root->r=newNode(3);root->l->l=newNode(4);
    printf("Left view: ");leftView(root);}
