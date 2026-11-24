#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

struct stack {
    int arr[MAX];
    int top;
};

void initStack(struct stack *s) {
    s->top = -1;
}

// Operation 1: Check if stack is empty
bool isEmpty(struct stack *s) {
    return s->top == -1;
}

bool isFull(struct stack *s) {
    return s->top == MAX - 1;
}

// Operation 2: Push an element onto the stack
void push(struct stack *s, int val) {
    if (isFull(s)) {
        printf("Stack overflow\n");
        return;
    }
    s->arr[++(s->top)] = val;
    printf("Pushed %d\n", val);
}

// Operation 3: Pop the top element from the stack
int pop(struct stack *s) {
    if (isEmpty(s)) {
        printf("Stack underflow\n");
        exit(-1);
    }
    return s->arr[(s->top)--];
}

// Operation 4: Peek (view top element)
int peek(struct stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->arr[s->top];
}

// Operation 5: Display all elements
void display(struct stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->arr[i]);
    }
    printf("\n");
}

int main() {
    struct stack s;
    initStack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    display(&s);

    printf("Top element: %d\n", peek(&s));
    printf("Popped element: %d\n", pop(&s));
    printf("Is empty? %s\n", isEmpty(&s) ? "Yes" : "No");
    display(&s);

    return 0;
}