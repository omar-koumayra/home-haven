#include <stdio.h>
#include <stdlib.h>

// Definition of NodeD
typedef struct NodeD {
    unsigned short digit;
    struct NodeD *next;
} NodeD;

// Function to create a linked list for a number
NodeD* createNumber() {
    NodeD *head = NULL, *tail = NULL, *temp;
    int digit;

    printf("Enter digits (0-9) one by one. Enter -1 to stop:\n");
    while (1) {
        scanf("%d", &digit);
        if (digit == -1) break;

        temp = (NodeD*)malloc(sizeof(NodeD));
        temp->digit = digit;
        temp->next = NULL;

        if (head == NULL) {
            head = temp;
        } else {
            tail->next = temp;
        }
        tail = temp;
    }

    return head;
}

// Function to print a linked list
void printNumber(NodeD* head) {
    NodeD* temp = head;
    while (temp != NULL) {
        printf("%d", temp->digit);
        temp = temp->next;
        if (temp != NULL) printf(" -> ");
    }
    printf("\n");
}

int main() {
    NodeD *N1, *N2, *result;

    printf("Create first number (N1):\n");
    N1 = createNumber();

    printf("Create second number (N2):\n");
    N2 = createNumber();

    printf("First number (N1):\n");
    printNumber(N1);

    printf("Second number (N2):\n");
    printNumber(N2);

    result = AddBigNumbers(N1, N2);

    printf("Sum:\n");
    printNumber(result);

    // Free the linked lists (omitted for brevity)
    return 0;
}
