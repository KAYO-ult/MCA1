#include<stdio.h>
#include<stdlib.h>

#define MAX 5

int main() {
    int s1[MAX] = {11, 22, 32, 45, 67};
    int top1 = MAX - 1;

    int s2[MAX];
    int top2 = -1;

    while (top1 != -1) {
        s2[++top2] = s1[top1--];
    }

    for (int i = 0; i <= top2; i++) {
    printf("%d \n", s2[i]);
    }

    return 0;
}

