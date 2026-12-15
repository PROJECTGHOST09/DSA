#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* createNode(int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Insert at beginning: O(1)
void insertAtBeginning(struct Node **tail, int data) {
    struct Node *newNode = createNode(data);
    if (*tail == NULL) {
        newNode->next = newNode;        // points to itself
        *tail = newNode;
        return;
    }
    newNode->next = (*tail)->next;      // new node -> old head
    (*tail)->next = newNode;            // tail -> new head
}

// Insert at end: O(1)
void insertAtEnd(struct Node **tail, int data) {
    insertAtBeginning(tail, data);
    *tail = (*tail)->next;              // new node becomes the tail
}

// Delete by value: O(n)
void deleteNode(struct Node **tail, int key) {
    if (*tail == NULL) return;

    struct Node *curr = (*tail)->next, *prev = *tail;

    do {
        if (curr->data == key) {
            if (curr == prev) {                 // only one node
                *tail = NULL;
            } else {
                prev->next = curr->next;
                if (curr == *tail)
                    *tail = prev;               // deleted the tail
            }
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (prev != *tail);

    printf("%d not found\n", key);
}

// Display: O(n)
void display(struct Node *tail) {
    if (tail == NULL) {
        printf("Empty list\n");
        return;
    }
    struct Node *temp = tail->next;     // start from head
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);
    printf("(back to head)\n");
}

void freeList(struct Node **tail) {
    if (*tail == NULL) return;
    struct Node *curr = (*tail)->next;
    (*tail)->next = NULL;               // break the circle
    while (curr != NULL) {
        struct Node *temp = curr;
        curr = curr->next;
        free(temp);
    }
    *tail = NULL;
}

int main() {
    struct Node *tail = NULL;

    insertAtEnd(&tail, 10);
    insertAtEnd(&tail, 20);
    insertAtEnd(&tail, 30);
    insertAtBeginning(&tail, 5);
    display(tail);              // 5 -> 10 -> 20 -> 30 -> (back to head)

    deleteNode(&tail, 20);
    display(tail);              // 5 -> 10 -> 30 -> (back to head)

    deleteNode(&tail, 30);      // deleting the tail
    display(tail);              // 5 -> 10 -> (back to head)

    freeList(&tail);
    return 0;
}