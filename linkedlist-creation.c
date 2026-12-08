#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{

    struct node *head;
    head = (struct node *)malloc(sizeof(struct node));
    head->data = 10;
    head->next = NULL;
    return 0;
}