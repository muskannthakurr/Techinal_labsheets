#include <stdio.h>
#define SIZE 5

struct CircularStack {
    int arr[SIZE];
    int top;
    int count;
};

void initStack(struct CircularStack *s) {
    s->top = -1;
    s->count = 0;
    for (int i = 0; i < SIZE; i++) {
        s->arr[i] = 0;
    }
}

int isFull(struct CircularStack *s) {
    return s->count == SIZE;
}

int isEmpty(struct CircularStack *s) {
    return s->count == 0;
}

void push(struct CircularStack *s, int value) {
    if (isFull(s)) {
        printf("Buffer full! Overwriting oldest data.\n");
    }
    
    s->top = (s->top + 1) % SIZE;
    s->arr[s->top] = value;
    
    if (s->count < SIZE) {
        s->count++;
    }
    
    printf("Pushed: %d\n", value);
}

void pop(struct CircularStack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow!\n");
        return;
    }
    
    printf("Popped: %d\n", s->arr[s->top]);
    s->arr[s->top] = 0;
    s->top = (s->top - 1 + SIZE) % SIZE;
    s->count--;
}

void display(struct CircularStack *s) {
    printf("Buffer contents: [");
    for (int i = 0; i < SIZE; i++) {
        printf("%d", s->arr[i]);
        if (i < SIZE - 1) printf(", ");
    }
    printf("]\n");
    printf("Top index: %d, Count: %d\n", s->top, s->count);
}

int main() {
    struct CircularStack stack;
    initStack(&stack);
    
    printf("=== Circular Buffer Stack ===\n\n");
    
    printf("Pushing values:\n");
    push(&stack, 10);
    display(&stack);
    printf("\n");
    
    push(&stack, 20);
    display(&stack);
    printf("\n");
    
    push(&stack, 30);
    display(&stack);
    printf("\n");
    
    push(&stack, 40);
    display(&stack);
    printf("\n");
    
    push(&stack, 50);
    display(&stack);
    printf("\n");
    
    printf("Buffer is full. Pushing more will overwrite:\n");
    push(&stack, 60);
    display(&stack);
    printf("(Wrapped around - oldest value overwritten)\n\n");
    
    pop(&stack);
    display(&stack);
    
    return 0;
}

