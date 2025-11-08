#include <stdio.h>
#define MAX_SIZE 10

struct Stack {
    int top;
    char addresses[MAX_SIZE][50];
};

void initStack(struct Stack *s) {
    s->top = -1;
}

int isFull(struct Stack *s) {
    return s->top == MAX_SIZE - 1;
}

int isEmpty(struct Stack *s) {
    return s->top == -1;
}

void push(struct Stack *s, char *address) {
    if (isFull(s)) {
        printf("Stack Overflow! Cannot push more return addresses.\n");
        return;
    }
    s->top++;
    int i = 0;
    while (address[i] != '\0' && i < 49) {
        s->addresses[s->top][i] = address[i];
        i++;
    }
    s->addresses[s->top][i] = '\0';
    printf("Pushed: %s\n", address);
}

void pop(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow! No return address to pop.\n");
        return;
    }
    printf("Popped: %s\n", s->addresses[s->top]);
    s->top--;
}

void display(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack contents (top to bottom):\n");
    for (int i = s->top; i >= 0; i--) {
        printf("  [%d] %s\n", i, s->addresses[i]);
    }
}

int main() {
    struct Stack callStack;
    initStack(&callStack);
    
    printf("=== Function Call Stack Simulation ===\n\n");
    
    push(&callStack, "main -> func1");
    display(&callStack);
    printf("\n");
    
    push(&callStack, "func1 -> func2");
    display(&callStack);
    printf("\n");
    
    push(&callStack, "func2 -> func3");
    display(&callStack);
    printf("\n");
    
    pop(&callStack);
    printf("func3 returned\n");
    display(&callStack);
    printf("\n");
    
    pop(&callStack);
    printf("func2 returned\n");
    display(&callStack);
    printf("\n");
    
    pop(&callStack);
    printf("func1 returned\n");
    display(&callStack);
    
    return 0;
}

