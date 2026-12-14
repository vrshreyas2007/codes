#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data)
{
    struct node *temp;
    temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

void printPaths(struct node *root, int path[], int len)
{
    int i;
    if (root == NULL)
        return;
    path[len] = root->data;
    len++;
    if (root->left == NULL && root->right == NULL)
    {
        for (i = 0; i < len; i++)
            printf("%d ", path[i]);
        printf("\\n");
    }
    else
    {
        printPaths(root->left, path, len);
        printPaths(root->right, path, len);
    }
}

int main()
{
    struct node *root;
    int path[100];
    root = newnode(10);
    root->left = newnode(8);
    root->right = newnode(2);
    root->left->left = newnode(3);
    root->left->right = newnode(5);
    root->right->left = newnode(2);
    printf("Root to leaf paths are:\\n");
    printPaths(root, path, 0);
    return 0;
}