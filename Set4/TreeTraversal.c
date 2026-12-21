#include <stdio.h>

struct Node {
    struct Node *left;
    int data;
    struct Node *right;
};

struct Node *createNode(int data){
    struct Node *nn = malloc(sizeof(struct Node));

    if(nn == NULL){
        printf("memory allocation failed");
    }

    nn->data = data;
    nn->left = NULL;
    nn->right = NULL;

    return nn;
}

struct Node *createBinaryTree(){
    int value;

    print("Enter value (-1 for NULL) : ");
    scanf("%d", value);

    if(value == -1){
        return NULL;
    }

    struct Node *nn = malloc(sizeof(struct Node));
    nn->data = value;

    printf("Left child of %d", value);
    nn->left = createBinaryTree();

    printf("Right child of %d", value);
    nn->right = createBinaryTree();

    return nn;
}

struct Node *insert(struct Node *root, int value){
    if(root == NULL){
        return createNode(value);
    }

    if(value < root->data){
        root->left = insert(root->left, value);
    }
    else if(value > root->data){
        root->right = insert(root->right, value);
    }
    else{
        printf("Equal values are not allowed in binary tree");
    }

    return root;
}

void preorder(struct Node *root){
    if(root == NULL) return;

    printf("%d", root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node *root){
    if(root == NULL){
        return;
    }

    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
}

void postorder(struct Node *root){
    if(root == NULL){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    printf("%d", root->data);
}

// void in(struct Node *root){
//     struct Node *temp = root;
//     int top = -1;
    
//     while(temp != NULL || top != -1){
//         while(temp != NULL){
//             push(temp);
//             temp = temp->left;
//         }

//         temp = pop();
//         printf("%d", temp->data);
//         temp = temp->right;
//     }
// }

// void pre(struct Node *root){
//     if(root == NULL) return;

//     struct Node *temp;
//     int top = -1
//     push(root);
//     while(top != -1){
//         temp = pop();
//         printf("%d", temp->data);
//         if(temp ->right) push(temp->right);
//         if(temp->left) puch(temp->left);
//     }

// }


