#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;

void insertfront(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) return;
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void insertend(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) return;
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void insertspecificposition(int value, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insertfront(value);
        return;
    }

    struct node* temp = head;
    // Move to the node just before the target position (pos - 1)
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of range\n");
        return;
    }

    // If inserting right after the current tail, update tail using insertend
    if (temp == tail) {
        insertend(value);
        return;
    }

    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) return;
    newnode->data = value;
    newnode->next = temp->next;
    temp->next = newnode;
}

void deletefront() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node* temp = head;
    if (head == tail) {
        head = NULL;
        tail = NULL;
    } else {
        head = head->next;
    }
    free(temp);
}

void deleteend() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node* temp = head;
    if (head == tail) {
        head = NULL;
        tail = NULL;
        free(temp);
        return;
    }
    while (temp->next != tail) {
        temp = temp->next;
    }
    free(tail);
    tail = temp;
    tail->next = NULL;
}

void deletespecificposition(int pos) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        deletefront();
        return;
    }

    struct node* temp = head;
    // Move to the node just before the target position (pos - 1)
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Position out of range\n");
        return;
    }

    struct node* delnode = temp->next;
    temp->next = delnode->next;

    // If the deleted node was the tail, update tail
    if (delnode == tail) {
        tail = temp;
    }

    free(delnode);
}

void print() {
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertfront(10);
    insertfront(20);
    printf("After insertfront: ");
    print();

    insertend(30);
    insertend(40);
    printf("After insertend: ");
    print();

    insertspecificposition(25, 3);
    printf("After insertspecificposition (25 at pos 3): ");
    print();

    printf("Original list: ");
    print();

    deletefront();
    printf("After deletefront: ");
    print();

    deleteend();
    printf("After deleteend: ");
    print();

    deletespecificposition(2);
    printf("After deletespecificposition (pos 2): ");
    print();

    return 0;
}
