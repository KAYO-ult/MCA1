#include <stdio.h>
#define MAX 100

int S1[MAX], S2[MAX];
int top1 = -1, top2 = -1;

//Stack 1
int isempty1() {
    return (top1 == -1);
}

int isfull1() {
    return (top1 == MAX - 1);
}

void push1(int n) {
    if (isfull1()) return;
    S1[++top1] = n;
}

int pop1() {
    if (isempty1()) return -1;
    return S1[top1--];
}

//Stack 2
int isempty2() {
    return (top2 == -1);
}

int isfull2() {
    return (top2 == MAX - 1);
}

void push2(int n) {
    if (isfull2()) return;
    S2[++top2] = n;
}

int pop2() {
    if (isempty2()) return -1;
    return S2[top2--];
}


void enqueue(int n) {
    if (isfull1()) {
        printf("Queue Overflow\n");
        return;
    }
    while (!isempty1()) {
        push2(pop1());
    }
    push1(n);
    while (!isempty2()) {
        push1(pop2());
    }
    printf("Enqueued %d\n", n);
}

int dequeue() {
    if (isempty1()) {
        printf("Queue Underflow\n");
        return -1;
    }
    return pop1();
}

void display() {
    if (isempty1()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue ");
    for (int i = top1; i >= 0; i--) {
        printf("%d ", S1[i]);
    }
    printf("\n");
}

int main() {
    int choice, val;

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                val = dequeue();
                if (val != -1) printf("Dequeued: %d\n", val);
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