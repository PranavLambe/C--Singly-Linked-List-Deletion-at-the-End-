#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Delete the last node of the singly linked list
void deleteAtEnd(struct Node** head) {
    // Case 1: Empty list
    if (*head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    // Case 2: Only one node in the list
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }

    // Case 3: Two or more nodes — stop at the second-to-last node
    struct Node* temp = *head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    free(temp->next);   // Free the last node
    temp->next = NULL;  // Update new tail's next pointer
}

// Helper function to insert at the beginning
void insertAtBeginning(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

// Helper function to print the list
void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    insertAtBeginning(&head, 30);
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 10);

    printf("Original list: ");
    printList(head);

    deleteAtEnd(&head);
    printf("After deleting at end: ");
    printList(head);

    return 0;
}