#include <stdio.h>
#define MAX_SIZE 10

struct DoubleStack {
    int arr[MAX_SIZE];
    int top1;
    int top2;
};

void initStack(struct DoubleStack *s) {
    s->top1 = -1;
    s->top2 = MAX_SIZE;
}

int isFull(struct DoubleStack *s) {
    return s->top1 + 1 == s->top2;
}

int isEmpty1(struct DoubleStack *s) {
    return s->top1 == -1;
}

int isEmpty2(struct DoubleStack *s) {
    return s->top2 == MAX_SIZE;
}

void push1(struct DoubleStack *s, int value) {
    if (isFull(s)) {
        printf("Stack Overflow! Stacks have collided.\n");
        return;
    }
    s->top1++;
    s->arr[s->top1] = value;
    printf("Pushed %d to Stack 1\n", value);
}

void push2(struct DoubleStack *s, int value) {
    if (isFull(s)) {
        printf("Stack Overflow! Stacks have collided.\n");
        return;
    }
    s->top2--;
    s->arr[s->top2] = value;
    printf("Pushed %d to Stack 2\n", value);
}

void pop1(struct DoubleStack *s) {
    if (isEmpty1(s)) {
        printf("Stack 1 Underflow!\n");
        return;
    }
    printf("Popped %d from Stack 1\n", s->arr[s->top1]);
    s->top1--;
}

void pop2(struct DoubleStack *s) {
    if (isEmpty2(s)) {
        printf("Stack 2 Underflow!\n");
        return;
    }
    printf("Popped %d from Stack 2\n", s->arr[s->top2]);
    s->top2++;
}

void display(struct DoubleStack *s) {
    printf("Array: [");
    for (int i = 0; i < MAX_SIZE; i++) {
        if (i <= s->top1) {
            printf("%d", s->arr[i]);
        } else if (i >= s->top2) {
            printf("%d", s->arr[i]);
        } else {
            printf("_");
        }
        if (i < MAX_SIZE - 1) printf(", ");
    }
    printf("]\n");
    printf("Stack 1 top: %d, Stack 2 top: %d\n", s->top1, s->top2);
}

int main() {
    struct DoubleStack stack;
    initStack(&stack);
    
    printf("=== Double Stack (Two Stacks in One Array) ===\n\n");
    
    printf("Pushing to Stack 1:\n");
    push1(&stack, 10);
    push1(&stack, 20);
    push1(&stack, 30);
    display(&stack);
    printf("\n");
    
    printf("Pushing to Stack 2:\n");
    push2(&stack, 100);
    push2(&stack, 200);
    push2(&stack, 300);
    display(&stack);
    printf("\n");
    
    printf("Pushing more to Stack 1:\n");
    push1(&stack, 40);
    push1(&stack, 50);
    display(&stack);
    printf("\n");
    
    printf("Pushing more to Stack 2:\n");
    push2(&stack, 400);
    push2(&stack, 500);
    display(&stack);
    printf("\n");
    
    printf("Trying to push more (should cause collision):\n");
    push1(&stack, 60);
    
    printf("\nPopping from Stack 1:\n");
    pop1(&stack);
    display(&stack);
    printf("\n");
    
    printf("Popping from Stack 2:\n");
    pop2(&stack);
    display(&stack);
    
    return 0;
}

