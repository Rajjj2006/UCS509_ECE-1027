#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Function to create a new node
struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Assignment i: Count number of elements
int countNodes(struct node *head) {
    int count = 0;
    struct node *temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

// Assignment ii: Find minimum and maximum
void findMinMax(struct node *head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    int min = head->data;
    int max = head->data;
    struct node *temp = head->next;

    while (temp != NULL) {
        if (temp->data < min) {
            min = temp->data;
        }
        if (temp->data > max) {
            max = temp->data;
        }
        temp = temp->next;
    }

    printf("Minimum element: %d\n", min);
    printf("Maximum element: %d\n", max);
}

int main() {
    // Creating a sample singly linked list: 15 -> 42 -> 7 -> 23 -> 89
    struct node *head = createNode(15);
    head->next = createNode(42);
    head->next->next = createNode(7);
    head->next->next->next = createNode(23);
    head->next->next->next->next = createNode(89);

    printf("Total number of elements: %d\n", countNodes(head));
    findMinMax(head);

    return 0;
}