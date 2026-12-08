#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *creation(int value)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->right = NULL;
    newNode->left = NULL;

    return newNode;
}

struct Node *insertion(struct Node *root, int val)
{
    if (root == NULL)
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

void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct Node *root, int space)
{
    if (root == NULL)
        return;

    space += 5;

    display(root->right, space);

    printf("\n");

    for (int i = 5; i < space; i++)
        printf(" ");

    printf("%d\n", root->data);

    display(root->left, space);
}

int main()
{
    struct Node *root = NULL;
    root = insertion(root, 50);
    root = insertion(root, 30);
    root = insertion(root, 70);
    root = insertion(root, 20);
    root = insertion(root, 40);

    printf("ggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggggg");


    eorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nTree Structure:\n");
    display(root, 0);

    return 0;
}