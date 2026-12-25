#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

struct listitem {
    int number;
    char name[80];
    struct listitem* next;
};

typedef struct listitem ListItem;
typedef ListItem* List;

void initlist(List* head) {
    *head = NULL;
}

bool isempty(List* head) {
    return *head == NULL;
}

int length(List head) {
    int count = 0;

    while (head != NULL) {
        count++;
        head = head->next;
    }

    return count;
}

void insertfront_num(List* head, int val) {
    ListItem* newItem = malloc(sizeof(ListItem));

    if (newItem == NULL) {
        return;
    }

    newItem->number = val;
    newItem->name[0] = '\0';
    newItem->next = *head;
    *head = newItem;
}

void insertback_num(List* head, int val) {
    ListItem* newItem = malloc(sizeof(ListItem));

    if (newItem == NULL) {
        return;
    }

    newItem->number = val;
    newItem->name[0] = '\0';
    newItem->next = NULL;

    if (*head == NULL) {
        *head = newItem;
        return;
    }

    ListItem* current = *head;

    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newItem;
}

void insertfront_name(List* head, char* str) {
    ListItem* newItem = malloc(sizeof(ListItem));

    if (newItem == NULL) {
        return;
    }

    newItem->number = 0;
    strncpy_s(newItem->name, sizeof(newItem->name), str, _TRUNCATE);
    newItem->next = *head;
    *head = newItem;
}

void insertback_name(List* head, char* str) {
    ListItem* newItem = malloc(sizeof(ListItem));

    if (newItem == NULL) {
        return;
    }

    newItem->number = 0;
    strncpy_s(newItem->name, sizeof(newItem->name), str, _TRUNCATE);
    newItem->next = NULL;

    if (*head == NULL) {
        *head = newItem;
        return;
    }

    ListItem* current = *head;

    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newItem;
}

void destroyItem(List* head, List node) {
    ListItem* current = *head;
    ListItem @id696562260(*previous) = NULL;

    while (current != NULL && current != node) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        return;
    }

    if (previous == NULL) {
        *head = current->next;
    }
    else {
        previous->next = current->next;
    }

    free(current);
}

List getitem_num(List head, int n) {
    while (head != NULL) {
        if (head->number == n) {
            return head;
        }

        head = head->next;
    }

    return NULL;
}

List getitem_name(List head, char* str) {
    while (head != NULL) {
        if (strcmp(head->name, str) == 0) {
            return head;
        }

        head = head->next;
    }

    return NULL;
}

void printlist(List head) {
    while (head != NULL) {
        printf("%d %s\n", head->number, head->name);
        head = head->next;
    }
}

void destroylist(List* head) {
    ListItem* current = *head;

    while (current != NULL) {
        ListItem* next = current->next;
        free(current);
        current = next;
    }

    *head = NULL;
}

int main() {
    List head;

    initlist(&head);

    insertback_num(&head, 10);
    insertback_num(&head, 20);
    insertfront_num(&head, 5);

    insertback_name(&head, "Computer");
    insertfront_name(&head, "Keyboard");

    printf("List:\n");
    printlist(head);

    printf("\nLength: %d\n", length(head));

    if (isempty(&head)) {
        printf("List is empty\n");
    }
    else {
        printf("List is not empty\n");
    }

    List found = getitem_num(head, 20);

    if (found != NULL) {
        printf("\nFound number: %d\n", found->number);
    }

    List foundName = getitem_name(head, "Computer");

    if (foundName != NULL) {
        printf("Found name: %s\n", foundName->name);
    }

    destroyItem(&head, found);

    printf("\nList after deletion:\n");
    printlist(head);

    destroylist(&head);

    return 0;
}