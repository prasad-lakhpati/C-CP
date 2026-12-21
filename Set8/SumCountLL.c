
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main()
{
    struct Node *head = NULL, *temp, *p;
    int n, value, i, count = 0, sum = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);

        p = malloc(sizeof(struct Node));
        if (p == NULL) {
            printf("Memory allocation failed\n");
            return 1;
        }

        p->data = value;
        p->next = NULL;

        if (head == NULL)
            head = p;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = p;
        }
    }

    temp = head;

    while (temp != NULL) {
        count++;
        sum += temp->data;
        temp = temp->next;
    }

    printf("Number of nodes = %d\n", count);
    printf("Sum = %d\n", sum);

    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
