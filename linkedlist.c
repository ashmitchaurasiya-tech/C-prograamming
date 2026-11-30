#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

void linkedlistTraversal(struct Node * ptr){
    while(ptr!=NULL){
    printf("Elements =%d\n",ptr->data);
    ptr=ptr->next;
    }    
}
int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;

    //Allocate memory for nodes in the linke list in heap
    head = (struct Node *) malloc(sizeof(struct Node));
    second = (struct Node *) malloc(sizeof(struct Node));
    third = (struct Node *) malloc(sizeof(struct Node));
    
    //link first and second nodes
    head->data = 7;
    head->next = second;

    //link second and third nodes
    second->data = 11;
    second->next = third;

    //terminate list at the last node
    third->data = 87;
    third->next = NULL;

    linkedlistTraversal(head);

    return 0;
}