#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int vertex;
    struct Node *next;
};

struct Node *createNode(int v)
{
    struct Node *newNode =
        (struct Node *)malloc(sizeof(struct Node));

    newNode->vertex = v;
    newNode->next = NULL;

    return newNode;
}

int main()
{
    int n, e, i, u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    struct Node *list[n];

    for (i = 0; i < n; i++)
    {
        list[i] = NULL;
    }

    printf("Enter edges (u v):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d", &u, &v);

        struct Node *newNode = createNode(v);
        newNode->next = list[u];
        list[u] = newNode;

        newNode = createNode(u);
        newNode->next = list[v];
        list[v] = newNode;
    }

    printf("Adjacency List:\n");

    for (i = 0; i < n; i++)
    {
        struct Node *temp = list[i];

        printf("%d: ", i);

        while (temp != NULL)
        {
            printf("-> %d ", temp->vertex);
            temp = temp->next;
        }

        printf("-> NULL\n");
    }

    return 0;
}