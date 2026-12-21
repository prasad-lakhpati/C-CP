
#include <stdio.h>
#include <stdlib.h>

struct Node {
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
    int j, degree, maxDegree = -1, maxVertex = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    int matrix[n][n];

    struct Node *list[n];

    for (i = 0; i < n; i++) {
        list[i] = NULL;

        for (j = 0; j < n; j++) {
            matrix[i][j] = 0;
        }
    }

    printf("Enter edges (u v):\n");

    for (i = 0; i < e; i++) {
        scanf("%d %d", &u, &v);

        /* Adjacency matrix */
        matrix[u][v] = 1;
        matrix[v][u] = 1;

        /* Insert v at the front of u's list */
        struct Node *newNode = createNode(v);
        newNode->next = list[u];
        list[u] = newNode;

        /* Insert u at the front of v's list */
        newNode = createNode(u);
        newNode->next = list[v];
        list[v] = newNode;
    }

    printf("\nAdjacency Matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nAdjacency List:\n");

    for (i = 0; i < n; i++) {
        struct Node *temp = list[i];

        printf("%d: ", i);

        while (temp != NULL) {
            printf("-> %d ", temp->vertex);
            temp = temp->next;
        }

        printf("-> NULL\n");
    }

    printf("\nDegree of each vertex:\n");

    for (i = 0; i < n; i++) {
        degree = 0;

        for (j = 0; j < n; j++) {
            degree += matrix[i][j];
        }

        printf("%d = %d\n", i, degree);

        if (degree > maxDegree) {
            maxDegree = degree;
            maxVertex = i;
        }
    }

    printf("Vertex with highest degree = %d\n", maxVertex);

    return 0;
}
