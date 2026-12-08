#include <stdio.h>
#include <stdlib.h>

struct Node
{
     int data;
     struct Node *next;
};

struct Node *nodecreation(int inp)
{
     struct Node *newNode;
     newNode = (struct Node *)malloc(sizeof(struct Node));
     newNode->data = inp;
     newNode->next = NULL;
     return newNode;
};

void nodeinserting(struct Node **head, int inp)
{
     struct Node *newNode = nodecreation(inp);
     if (head == NULL)
          return;

     struct Node *temp = *head;

     while (temp->next != NULL)
     {
          temp = temp->next;
     }
     temp->next = newNode;
     printf("%d is inserted\n", inp);
     return;
};

void deletetion(struct Node **head, int val)
{
     if (*head == NULL)
          printf("List is empty. Nothing to delete.\n");
     return;
     struct Node *temp = *head;
     struct Node *prev = NULL;
     if (temp->data != NULL && temp->data == val)
     {
          *head = temp->next;
          free(temp);
          printf("%d your value id deleted", val);
     }
     return;
};

int main()
{
     struct Node *head; 
     head = (struct Node *)malloc(sizeof(struct Node));
     head->data = 10;
     head->next = NULL;

     return 0;
}
