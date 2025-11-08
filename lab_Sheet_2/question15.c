#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STATES 10

struct UndoStack {
    char states[MAX_STATES][100];
    int top;
};

void initStack(struct UndoStack *s) {
    s->top = -1;
}

int isFull(struct UndoStack *s) {
    return s->top == MAX_STATES - 1;
}

int isEmpty(struct UndoStack *s) {
    return s->top == -1;
}

void saveState(struct UndoStack *s, char *document) {
    if (isFull(s)) {
        printf("Warning: Undo stack is full. Oldest state will be lost.\n");
        for (int i = 0; i < MAX_STATES - 1; i++) {
            strcpy(s->states[i], s->states[i + 1]);
        }
        s->top = MAX_STATES - 2;
    } else {
        s->top++;
    }
    strcpy(s->states[s->top], document);
    printf("State saved: %s\n", document);
}

void undo(struct UndoStack *s, char *currentDoc) {
    if (isEmpty(s)) {
        printf("Warning: No more undos possible!\n");
        return;
    }
    
    strcpy(currentDoc, s->states[s->top]);
    s->top--;
    printf("Undo performed. Document restored to: %s\n", currentDoc);
}

void displayDocument(char *doc) {
    printf("Current document: %s\n", doc);
}

int main() {
    struct UndoStack undoStack;
    initStack(&undoStack);
    
    char document[100] = "Initial text";
    
    printf("=== Undo Stack - Text Editor ===\n\n");
    
    displayDocument(document);
    saveState(&undoStack, document);
    printf("\n");
    
    strcpy(document, "Initial text + Added line 1");
    displayDocument(document);
    saveState(&undoStack, document);
    printf("\n");
    
    strcpy(document, "Initial text + Added line 1 + Added line 2");
    displayDocument(document);
    saveState(&undoStack, document);
    printf("\n");
    
    strcpy(document, "Initial text + Added line 1 + Added line 2 + Added line 3");
    displayDocument(document);
    saveState(&undoStack, document);
    printf("\n");
    
    printf("Performing undo...\n");
    undo(&undoStack, document);
    displayDocument(document);
    printf("\n");
    
    printf("Performing undo...\n");
    undo(&undoStack, document);
    displayDocument(document);
    printf("\n");
    
    printf("Performing undo...\n");
    undo(&undoStack, document);
    displayDocument(document);
    printf("\n");
    
    printf("Performing undo...\n");
    undo(&undoStack, document);
    displayDocument(document);
    printf("\n");
    
    printf("Trying to undo again...\n");
    undo(&undoStack, document);
    
    return 0;
}

