
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node *newNode(int value)
{
    struct Node *p = malloc(sizeof(struct Node));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    p->data = value;
    p->next = NULL;
    return p;
}

void create()
{
    int n, value, i;
    struct Node *p;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    while (head != NULL) {
        p = head;
        head = head->next;
        free(p);
    }

    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);

        p = newNode(value);

        if (head == NULL)
            head = p;
        else {
            struct Node *temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = p;
        }
    }
}

void insertFront(int value)
{
    struct Node *p = newNode(value);
    p->next = head;
    head = p;
}

void insertEnd(int value)
{
    struct Node *p = newNode(value);

    if (head == NULL) {
        head = p;
        return;
    }

    struct Node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = p;
}

void insertPosition(int value, int pos)
{
    int i;
    struct Node *temp = head;

    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        insertFront(value);
        return;
    }

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    struct Node *p = newNode(value);
    p->next = temp->next;
    temp->next = p;
}

void deleteFront()
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *temp = head;
    head = head->next;
    free(temp);
}

void deleteEnd()
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    struct Node *temp = head;

    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;
}

void deletePosition(int pos)
{
    int i;
    struct Node *temp = head;

    if (pos < 1 || head == NULL) {
        if (head == NULL)
            printf("List is empty\n");
        else
            printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        deleteFront();
        return;
    }

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }

    struct Node *p = temp->next;
    temp->next = p->next;
    free(p);
}

void display()
{
    struct Node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice, value, pos;

    do {
        printf("\n--- LINKED LIST MENU ---\n");
        printf("1. Create\n");
        printf("2. Insert at front\n");
        printf("3. Insert at end\n");
        printf("4. Insert at position\n");
        printf("5. Delete from front\n");
        printf("6. Delete from end\n");
        printf("7. Delete from position\n");
        printf("8. Display\n");
        printf("9. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            create();
            break;

        case 2:
            printf("Enter value: ");
            scanf("%d", &value);
            insertFront(value);
            break;

        case 3:
            printf("Enter value: ");
            scanf("%d", &value);
            insertEnd(value);
            break;

        case 4:
            printf("Enter value and position: ");
            scanf("%d %d", &value, &pos);
            insertPosition(value, pos);
            break;

        case 5:
            deleteFront();
            break;

        case 6:
            deleteEnd();
            break;

        case 7:
            printf("Enter position: ");
            scanf("%d", &pos);
            deletePosition(pos);
            break;

        case 8:
            display();
            break;

        case 9:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice\n");
        }

    } while (choice != 9);

    while (head != NULL)
        deleteFront();

    return 0;
}
