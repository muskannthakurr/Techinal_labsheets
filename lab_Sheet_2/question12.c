#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char url[100];
    struct Node *next;
};

struct Stack {
    struct Node *top;
};

void initStack(struct Stack *s) {
    s->top = NULL;
}

int isEmpty(struct Stack *s) {
    return s->top == NULL;
}

void push(struct Stack *s, char *url) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->url, url);
    newNode->next = s->top;
    s->top = newNode;
    printf("Visited: %s\n", url);
}

void pop(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow! No history to go back to.\n");
        return;
    }
    struct Node *temp = s->top;
    printf("Going back to: %s\n", temp->url);
    s->top = s->top->next;
    free(temp);
}

void display(struct Stack *s) {
    if (isEmpty(s)) {
        printf("History is empty.\n");
        return;
    }
    printf("Browser History (most recent first):\n");
    struct Node *current = s->top;
    int i = 1;
    while (current != NULL) {
        printf("  %d. %s\n", i++, current->url);
        current = current->next;
    }
}

int main() {
    struct Stack history;
    initStack(&history);
    
    printf("=== Browser History Tracker ===\n\n");
    
    push(&history, "google.com");
    push(&history, "github.com");
    push(&history, "stackoverflow.com");
    
    printf("\nCurrent history:\n");
    display(&history);
    printf("\n");
    
    pop(&history);
    printf("\nCurrent history:\n");
    display(&history);
    printf("\n");
    
    pop(&history);
    printf("\nCurrent history:\n");
    display(&history);
    printf("\n");
    
    pop(&history);
    printf("\nCurrent history:\n");
    display(&history);
    printf("\n");
    
    pop(&history);
    
    return 0;
}

