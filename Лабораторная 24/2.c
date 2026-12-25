#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TYPE char

struct Node {
    TYPE data;
    struct Node* next;
};

typedef struct {
    struct Node* queue;
    struct Node* front;
    struct Node* back;
} queue_list;

void initQueue(queue_list* que) {
    que->queue = NULL;
    que->front = NULL;
    que->back = NULL;
}

void enQueue(queue_list* que, TYPE element) {
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        return;
    }

    newNode->data = element;
    newNode->next = NULL;

    if (que->back == NULL) {
        que->front = newNode;
        que->back = newNode;
    }
    else {
        que->back->next = newNode;
        que->back = newNode;
    }
}

TYPE deQueue(queue_list* que) {
    TYPE element = '\0';

    if (que->front == NULL) {
        return element;
    }

    struct Node* temp = que->front;
    element = temp->data;

    que->front = que->front->next;

    if (que->front == NULL) {
        que->back = NULL;
    }

    free(temp);

    return element;
}

void display(queue_list* que) {
    struct Node* current = que->front;

    while (current != NULL) {
        printf("%c", current->data);
        current = current->next;
    }

    printf("\n");
}

void destroyQueue(queue_list* que) {
    while (que->front != NULL) {
        deQueue(que);
    }
}

int main() {
    queue_list que;
    char str[100];
    int i;

    initQueue(&que);

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++) {
        enQueue(&que, str[i]);
    }

    printf("Queue contents:\n");
    display(&que);

    destroyQueue(&que);

    return 0;
}