#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

// Function to create a new node
struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->prev = NULL;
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
    // Creating a sample doubly linked list: 10 <-> 5 <-> 30 <-> 2
    struct node *head = createNode(10);
    struct node *second = createNode(5);
    struct node *third = createNode(30);
    struct node *fourth = createNode(2);

    head->next = second;
    second->prev = head;

    second->next = third;
    third->prev = second;

    third->next = fourth;
    fourth->prev = third;

    printf("Total number of elements: %d\n", countNodes(head));
    findMinMax(head);

    return 0;
}