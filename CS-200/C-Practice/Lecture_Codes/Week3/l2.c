#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

struct Node* createNode(int val)
{
    struct Node* p = malloc(sizeof (struct Node));
    p-> data = val;
    p-> next = NULL;
    return p;
}

void display (struct Node *head)
{
    struct Node* temp = head;
    printf("Head -> ");
    while (temp != NULL)
    {
        printf ("%d ->", (*temp).data);
        temp = temp -> next;
    }
    printf("NULL\n");
}

void delete(struct Node ** head, int val)
{
    if (*head == NULL)
        return;
    
    struct Node* temp1 = *head;
    if (temp1 -> data == val)
    {
        *head = (*head) -> next;
        free(temp1);
        return;
    }

    struct Node *temp2 = (*head) -> next;

    while (temp2 && temp2 -> data != val)
    {
        temp1 = temp1 -> next;
        temp2 = temp2 -> next;
    }

    if (temp2)
    {
        temp1 -> next = temp2 -> next;
        free(temp2);
    }
}

void freeAll(struct Node **head)
{
    struct Node* temp1 = *head;
    struct Node* temp2 = temp1;
    while (temp1)
    {
        temp2 = temp1 -> next;
        delete(head, temp1 -> data);
        temp1 = temp2;
    }
}

void insertAtHead(struct Node** head, int val)
{
    struct Node* temp = createNode(val);
    temp -> next = *head;
    *head = temp;
}

void insertAtTail(struct Node**head, int val)
{
    struct Node *temp = createNode(val);
    if (*head == NULL)
    {
        *head = temp;
    }
    else
    {
        struct Node* temp2 = *head;
        while (temp2 -> next != NULL)
        {
            temp2 = temp2 -> next;
        }
        temp2 -> next = temp;
    }
}

void insertAtMiddle(struct Node**head, int val)
{
    
}

int main()
{
    struct Node* head = NULL;
    display(head);
    insertAtTail(&head, 10);
    insertAtTail(&head, 20);
    insertAtTail(&head, 30);
    insertAtTail(&head, 40);
    
    // head = createNode(10);
    // head -> next = createNode(20);
    // head -> next -> next = createNode(30);
    // head -> next -> next -> next = createNode(40);
    delete(&head, 10);
    display(head);
    freeAll(&head);
    return 0;
}