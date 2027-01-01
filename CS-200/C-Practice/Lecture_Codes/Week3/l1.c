#include <stdio.h>
#include <stdlib.h>

typedef struct Node 
{
    int data;
    struct Node *next;
} Node;

int main()
{
    Node * head = NULL;
    Node * node1 = (Node *) malloc (sizeof (Node));
    Node * node2 = (Node *) calloc (1, sizeof (Node));
    node1 -> data = 4;
    node1 -> next = NULL;
    node2 -> data = 10;


    head = node1;
    node1 -> next = node2;
    // Inserion at last
    Node* node3 = (Node*) calloc (1, sizeof (Node));
    node3 -> data = 19;
    node2 -> next = node3;

    // Inserion at last
    Node * node4  = (Node *) calloc (1, sizeof (Node));
    node4 -> data = 21;
    node4 -> next = head;
    head = node1;

    // Insertion at middle
    Node *node5 = (Node*) calloc (1, sizeof (Node));
    node5 -> data = 37;
    
    Node * current = head;
    Node *prev= NULL;
    while (current != NULL && current-> data != 10)
    {
        prev = current;
        current = current -> next;
    }
    node5 -> next = current;
    prev -> next = node5;

}