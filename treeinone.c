
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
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
    if (root == NULL)
    {
        return creation(val);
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
}

void inorder(struct Node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node *root)
{
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root)
{
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void search(struct Node *root, int val)
{
    if (root == NULL)
    {
        printf("Value not found\n");
        return;
    }

    if (val < root->data)
    {
        search(root->left, val);
    }
    else if (val > root->data)
    {
        search(root->right, val);
    }
    else
    {
        printf("Value found: %d\n", root->data);
    }
}

struct Node *findMin(struct Node *root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

struct Node *deletion(struct Node *root, int val)
{
    if (root == NULL)
        return root;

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

int main()
{
    struct Node *root = NULL;
    int choice, val;

    while (1)
    {
        printf("\n\n--- BST MENU ---\n");
        printf("1. Insertion\n");
        printf("2. Inorder\n");
        printf("3. Preorder\n");
        printf("4. Postorder\n");
        printf("5. Searching\n");
        printf("6. Find Minimum\n");
        printf("7. Deletion\n");
        printf("8. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter Value: ");
            scanf("%d", &val);
            root = insertion(root, val);
            break;

        case 2:
            printf("Inorder: ");
            inorder(root);
            break;

        case 3:
            printf("Preorder: ");
            preorder(root);
            break;

        case 4:
            printf("Postorder: ");
            postorder(root);
            break;

        case 5:
            printf("Enter Value: ");
            scanf("%d", &val);
            search(root, val);
            break;

        case 6:
        {
            struct Node *temp = findMin(root);

            if (temp == NULL)
                printf("Tree is empty");
            else
                printf("Minimum Value: %d", temp->data);

            break;
        }

        case 7:
            printf("Enter Value: ");
            scanf("%d", &val);
            root = deletion(root, val);
            printf("Deletion completed");
            break;

        case 8:
            return 0;

        default:
            printf("Invalid Choice");
        }
    }

    return 0;
}
