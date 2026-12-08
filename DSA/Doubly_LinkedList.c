#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

void Node *createNode(int val) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocatio failed \n");
        exit(1);
    }
    
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;

    // return newNode;
}