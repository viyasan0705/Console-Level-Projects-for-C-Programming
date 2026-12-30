#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
} *head = NULL, *tail = NULL;

void insertend(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
    printf("Pushed %d onto the stack.\n", value);
}

void deleteend() {
    if (head == NULL) {
        printf("Stack is empty! Nothing to pop.\n");
        return;
    }

    struct node* temp = head;
    int popped_value = tail->data;

    if (head == tail) {
        head = NULL;
        tail = NULL;
        free(temp);
    } else {
        while (temp->next != tail) {
            temp = temp->next;
        }
        free(tail);
        tail = temp;
        tail->next = NULL;
    }
    printf("Popped %d from the stack.\n", popped_value);
}

void peek() {
    if (tail == NULL) {
        printf("Stack is empty! No top value.\n");
        return;
    }
    printf("Top Value : %d\n", tail->data);
}

int main() {
    int op_count = 0;
    printf("Enter total number of operations: ");
    scanf("%d", &op_count);

    printf("\nMenu:\n1 = Push (Insert)\n2 = Pop (Delete)\n3 = Peek (Top Value)\n4 = Exit\n");

    for (int i = 0; i < op_count; i++) {
        int op = 0;
        printf("\nEnter operation choice (1-4): ");
        scanf("%d", &op);

        switch (op) {
            case 1: {
                int data = 0;
                printf("Enter value to push: ");
                scanf("%d", &data);
                insertend(data);
                break;
            }
            case 2:
                deleteend();
                break;
            case 3:
                peek();
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice! Please enter 1, 2, 3, or 4.\n");
        }
    }
    return 0;
}
