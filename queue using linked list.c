#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

int is_empty() {
    return front == NULL;
}

int countele() {
    int count = 0;
    struct Node *temp = front;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}

void reverse() {
    struct Node *prev = NULL;
    struct Node *current = front;
    struct Node *next = NULL;

    rear = front;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    front = prev;
}

void enqueue(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) return;

    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

void display() {
    struct Node *temp = front;

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("Queue: ");
    display();

    printf("Is empty: %s\n",
           is_empty() ? "Yes" : "No");

    printf("Number of elements: %d\n", countele());

    reverse();

    printf("Reversed queue: ");
    display();

    return 0;
}