#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

int is_empty() {
    return top == NULL;
}

int countele() {
    int count = 0;
    struct Node *temp = top;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}

void reverse() {
    struct Node *prev = NULL;
    struct Node *current = top;
    struct Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    top = prev;
}

void push(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) return;

    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void display() {
    struct Node *temp = top;

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);

    printf("Stack: ");
    display();

    printf("Is empty: %s\n",
           is_empty() ? "Yes" : "No");

    printf("Number of elements: %d\n", countele());

    reverse();

    printf("Reversed stack: ");
    display();

    return 0;
}