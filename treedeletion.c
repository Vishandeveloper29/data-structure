#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *right;
    struct Node *left;
};

struct Node *creation(int val)
{

    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node *insertion(struct Node *root, int val)
{
    if (root = NULL)
    {
        root = creation(val);
        return root;
    }
    if (val < root->data)
    {
        root->left = insertion(root->left, val);
    }
    else if (val > root->data)
    {
        root->right = insertion(root->right, val);
    }

    return root;
};

struct Node *deletion(struct Node *root, int val)
{
    if (root = NULL)
    {
        return root;
    }
    if (val < root->data)
    {
        root->left = deletion(root->left, val);
    }
    else if (val > root->data)
    {
        root->right = deletion(root->right, val);
    }
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if (root->left == NULL)
        {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }
        struct Node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = deletion(root->right, temp->data);
    }
    return root;
}
void inorder(struct Node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main()
{
    struct Node *root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("Before Deletion: ");
    inorder(root);

    root = deletion(root, 30);

    printf("\nAfter Deletion: ");
    inorder(root);

    return 0;
}