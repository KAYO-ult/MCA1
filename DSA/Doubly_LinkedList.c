#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;   // <-- Remove this line for Singly Linked List
    struct Node *next;
};

struct Node* createNode(int val) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    newNode->data = val;
    newNode->prev = NULL; // <-- Remove this line for Singly Linked List
    newNode->next = NULL;
    return newNode;
}

struct Node* insertBeg(struct Node *head, int val) {
    struct Node *newNode = createNode(val);
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode; // Extra for DLL (guard prevents crash on empty list)
    }
    return newNode;           // newNode is the new head (its prev is already NULL)
}