#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

struct node* createNode(int value) 
{
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void printList(struct node *head) {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

struct node *reverselinkedlist(struct node *prev, struct node *current, struct node *next)
{
    if (current == NULL)
    {
        return prev;
    }
    else
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
        reverselinkedlist(prev, current, next);
    }
}

int main()
{
    struct node* head = createNode(1);
    head -> next = createNode(2);
    head -> next -> next = createNode(3);
    head -> next -> next -> next = createNode(4);
    head -> next -> next -> next -> next = createNode(5);
    printf("Initial linked list: ");
    printList(head);

    int count= 5;
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;
    head = reverselinkedlist(prev, current, next);
    printf("Final linked list: ");
    printList(head);
}

