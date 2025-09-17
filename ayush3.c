#include <stdio.h>
#include <stdlib.h>

struct Node {
    int d;
    struct Node *l, *r;
};

struct Node* newNode(int d) {
    struct Node* n = malloc(sizeof(*n));
    n->d = d;
    n->l = n->r = NULL;
    return n;
}

int height(struct Node* root) {
    if (!root) return 0;
    int lh = height(root->l), rh = height(root->r);
    return (lh > rh ? lh : rh) + 1;
}

int main() {
    struct Node* root = newNode(1);
    root->l = newNode(2);
    root->r = newNode(3);
    root->l->l = newNode(4);
    root->l->r = newNode(5);

    printf("Height: %d", height(root));
}
