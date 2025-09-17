#include <stdio.h>
#include <stdlib.h>
struct Node{int d;struct Node*l,*r;};
struct Node*newNode(int d){struct Node*n=malloc(sizeof(*n));n->d=d;n->l=n->r=NULL;return n;}
int diameter(struct Node*root,int*h){if(!root){*h=0;return 0;}int lh=0,rh=0;
    int ld=diameter(root->l,&lh),rd=diameter(root->r,&rh);*h=(lh>rh?lh:rh)+1;
    int d=lh+rh+1;return d>ld&&d>rd?d:(ld>rd?ld:rd);}
int main(){struct Node*root=newNode(1);root->l=newNode(2);root->r=newNode(3);
    root->l->l=newNode(4);root->l->r=newNode(5);int h=0;
    printf("Diameter: %d",diameter(root,&h));}
