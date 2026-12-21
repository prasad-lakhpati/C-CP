
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data, height;
    struct Node *left, *right;
};

int rotations = 0;
char rotationType[3] = "";

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int height(struct Node *n)
{
    return (n == NULL) ? 0 : n->height;
}

struct Node *createNode(int value)
{
    struct Node *n = malloc(sizeof(struct Node));

    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    n->data = value;
    n->height = 1;
    n->left = n->right = NULL;

    return n;
}

int balanceFactor(struct Node *n)
{
    if (n == NULL)
        return 0;

    return height(n->left) - height(n->right);
}

struct Node *rightRotate(struct Node *y)
{
    struct Node *x = y->left;
    struct Node *t = x->right;

    x->right = y;
    y->left = t;

    y->height = 1 + max(height(y->left), height(y->right));
    x->height = 1 + max(height(x->left), height(x->right));

    rotations++;
    return x;
}

struct Node *leftRotate(struct Node *x)
{
    struct Node *y = x->right;
    struct Node *t = y->left;

    y->left = x;
    x->right = t;

    x->height = 1 + max(height(x->left), height(x->right));
    y->height = 1 + max(height(y->left), height(y->right));

    rotations++;
    return y;
}

struct Node *insert(struct Node *root, int value)
{
    int bf;

    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    else
        return root;

    root->height = 1 + max(height(root->left), height(root->right));

    bf = balanceFactor(root);

    /* LL case */
    if (bf > 1 && value < root->left->data) {
        sprintf(rotationType, "LL");
        return rightRotate(root);
    }

    /* RR case */
    if (bf < -1 && value > root->right->data) {
        sprintf(rotationType, "RR");
        return leftRotate(root);
    }

    /* LR case */
    if (bf > 1 && value > root->left->data) {
        sprintf(rotationType, "LR");
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    /* RL case */
    if (bf < -1 && value < root->right->data) {
        sprintf(rotationType, "RL");
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void preorder(struct Node *root)
{
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main()
{
    struct Node *root = NULL;
    int n, value, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);

        rotationType[0] = '\0';
        root = insert(root, value);

        if (rotationType[0] != '\0')
            printf("%d: Not AVL, %s rotation\n",
                   value, rotationType);
        else
            printf("%d: AVL balanced\n", value);
    }

    printf("Preorder: ");
    preorder(root);

    printf("\nTotal rotations = %d\n", rotations);

    return 0;
}
