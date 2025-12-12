#include <stdio.h>
#include <stdlib.h>

// Node structure for the singly linked list
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// List structure
typedef struct {
    Node* head;
} List;

// Function to initialize the list
void initializeList(List* list) {
    list->head = NULL;
}

// Function to check if the list is empty
int isEmpty(List* list) {
    return (list->head == NULL);
}

// Function to insert an element at the beginning of the list
void insertAtBeginning(List* list, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Error: Memory allocation failed.\n");
        return;
    }
    newNode->data = data;
    newNode->next = list->head;
    list->head = newNode;
}

// Function to insert an element at the end of the list
void insertAtEnd(List* list, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Error: Memory allocation failed.\n");
        return;
    }
    newNode->data = data;
    newNode->next = NULL;

    if (isEmpty(list)) {
        list->head = newNode;
    } else {
        Node* current = list->head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
    }
}

// Function to delete an element from the list
void deleteElement(List* list, int data) {
    if (isEmpty(list)) {
        printf("Error: List is empty.\n");
        return;
    }

    Node* current = list->head;
    Node* previous = NULL;

    // If the element to be deleted is found at the head
    if (current != NULL && current->data == data) {
        list->head = current->next;
        free(current);
        return;
    }

    // Search for the element to be deleted
    while (current != NULL && current->data != data) {
        previous = current;
        current = current->next;
    }

    // If the element is not found in the list
    if (current == NULL) {
        printf("Error: Element not found in the list.\n");
        return;
    }

    // Remove the element from the list
    previous->next = current->next;
    free(current);
}

// Function to display the elements of the list
void displayList(List* list) {
    if (isEmpty(list)) {
        printf("List is empty.\n");
        return;
    }

    Node* current = list->head;
    printf("List elements: ");
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
}

int main() {
    List list;
    initializeList(&list);

    insertAtBeginning(&list, 10);
    insertAtBeginning(&list, 20);
    insertAtEnd(&list, 30);
    insertAtEnd(&list, 40);
    displayList(&list);

    deleteElement(&list, 20);
    deleteElement(&list, 50);
    displayList(&list);

    return 0;
}

