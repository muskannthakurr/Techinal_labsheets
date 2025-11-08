#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Task {
    char name[50];
    int priority;
    struct Task *next;
};

struct PriorityStack {
    struct Task *top;
};

void initStack(struct PriorityStack *s) {
    s->top = NULL;
}

int isEmpty(struct PriorityStack *s) {
    return s->top == NULL;
}

void push(struct PriorityStack *s, char *name, int priority) {
    struct Task *newTask = (struct Task *)malloc(sizeof(struct Task));
    strcpy(newTask->name, name);
    newTask->priority = priority;
    
    if (isEmpty(s) || priority > s->top->priority) {
        newTask->next = s->top;
        s->top = newTask;
    } else {
        struct Task *current = s->top;
        struct Task *prev = NULL;
        
        while (current != NULL && current->priority >= priority) {
            prev = current;
            current = current->next;
        }
        
        if (prev == NULL) {
            newTask->next = s->top;
            s->top = newTask;
        } else {
            newTask->next = prev->next;
            prev->next = newTask;
        }
    }
    
    printf("Added task: %s (Priority: %d)\n", name, priority);
}

void pop(struct PriorityStack *s) {
    if (isEmpty(s)) {
        printf("Stack Underflow! No tasks to execute.\n");
        return;
    }
    
    struct Task *temp = s->top;
    printf("Executing task: %s (Priority: %d)\n", temp->name, temp->priority);
    s->top = s->top->next;
    free(temp);
}

void display(struct PriorityStack *s) {
    if (isEmpty(s)) {
        printf("No tasks in queue.\n");
        return;
    }
    printf("Task Queue (highest priority first):\n");
    struct Task *current = s->top;
    int i = 1;
    while (current != NULL) {
        printf("  %d. %s (Priority: %d)\n", i++, current->name, current->priority);
        current = current->next;
    }
}

int main() {
    struct PriorityStack scheduler;
    initStack(&scheduler);
    
    printf("=== Priority Stack Task Scheduler ===\n\n");
    
    push(&scheduler, "Task A", 3);
    push(&scheduler, "Task B", 5);
    push(&scheduler, "Task C", 2);
    push(&scheduler, "Task D", 5);
    push(&scheduler, "Task E", 1);
    
    printf("\nCurrent queue:\n");
    display(&scheduler);
    printf("\n");
    
    printf("Executing tasks:\n");
    pop(&scheduler);
    printf("\n");
    display(&scheduler);
    printf("\n");
    
    pop(&scheduler);
    printf("\n");
    display(&scheduler);
    
    return 0;
}

