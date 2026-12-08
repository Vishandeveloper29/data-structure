
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *creationofnode(int inp)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = inp;
    newNode->next = NULL;

    return newNode;
};

void insertatend(struct Node **head, int inp)
{
    struct Node *newNode = creationofnode(inp);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;

    printf("%d is inserted\n", inp);
    return;
};

int main()
{
    struct Node *head;

    head = (struct Node *)malloc(sizeof(struct Node));

    head->data = 10;
    head->next = NULL;

    insertatend(&head, 20);
    insertatend(&head, 30);
    insertatend(&head, 40);
    insertatend(&head, 50);
    insertatend(&head, 60);
    insertatend(&head, 70);
    insertatend(&head, 80);
    insertatend(&head, 90);
    insertatend(&head, 100);
    return 0;
}
