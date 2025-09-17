#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data; node->left = node->right = NULL;
    return node;
}
void levelOrder(struct Node* root) {
    if (!root) return;
    struct Node* q[100]; int front=0, rear=0;
    q[rear++] = root;
    while (front < rear) {
        struct Node* node = q[front++];
        printf("%d ", node->data);
        if (node->left) q[rear++] = node->left;
        if (node->right) q[rear++] = node->right;
    }
}
int main() {
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    levelOrder(root);
}
