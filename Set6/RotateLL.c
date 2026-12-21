#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int value){
    struct Node *nn = (struct Node *)malloc(sizeof(struct Node));
    nn->data = value;
    nn->next = NULL;

    if(front = NULL){
        front = rear = nn;
    }
    else{
        rear->next = nn;
        rear = nn;
    }
}

void display(struct Node *head){
    struct Node *temp = front;

    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

}


void rotate(int k){
    if(front == NULL || k <=0 || front == rear){
        return;
    }

    struct Node *temp = front;
    int i;

    for(int i=1; i<k && temp!=NULL; i++){
        temp = temp->next;
    }

    if(temp = NULL || temp->next == NULL){
        return;
    }

    struct Node *newFront = temp->next;

    rear->next = front;
    rear = temp;
    rear->next = NULL;

    front = newFront;
}
