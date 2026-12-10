#include <stdio.h>
#define MAX 100

int arr1[MAX], arr2[MAX];
int *Q1 = arr1, *Q2 = arr2;
int f1 = -1, r1 = -1;
int f2 = -1, r2 = -1;

//Queue 1
int isempty1() {
    return (f1 == -1 || f1 > r1);
}

int isfull1() {
    return (r1 == MAX - 1);
}

void enq1(int n) {
    if (isfull1()) return;
    if (f1 == -1) f1 = 0;
    Q1[++r1] = n;
}

int deq1() {
    if (isempty1()) return -1;
    int val = Q1[f1++];
    if (f1 > r1) f1 = r1 = -1;
    return val;
}

//Queue 2
int isempty2() {
    return (f2 == -1 || f2 > r2);
}

int isfull2() {
    return (r2 == MAX - 1);
}

void enq2(int n) {
    if (isfull2()) return;
    if (f2 == -1) f2 = 0;
    Q2[++r2] = n;
}

int deq2() {
    if (isempty2()) return -1;
    int val = Q2[f2++];
    if (f2 > r2) f2 = r2 = -1;
    return val;
}


void swapQueues() {
    int *tempQ = Q1; Q1 = Q2; Q2 = tempQ;
    int tempF = f1;  f1 = f2; f2 = tempF;
    int tempR = r1;  r1 = r2; r2 = tempR;
}


void push(int n) {
    if (isfull1()) {
        printf("Stack Overflow\n");
        return;
    }
    enq2(n);
    while (!isempty1()) {
        enq2(deq1());
    }
    swapQueues();
    printf("Pushed %d\n", n);
}

int pop() {
    if (isempty1()) {
        printf("Stack Underflow\n");
        return -1;
    }
    return deq1();
}

void display() {
    if (isempty1()) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack:\n");
    for (int i = f1; i <= r1; i++) {
        printf("%d \n", Q1[i]);
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                push(val);
                break;
            case 2:
                val = pop();
                if (val != -1) printf("Popped: %d\n", val);
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}