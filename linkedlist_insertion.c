#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node * next;
};

void linkedlistTraverse(struct Node * ptr){
    while (ptr!=NULL)
    {
    printf("Elements = %d\n",ptr->data);
    ptr=ptr->next;
    }
}

struct Node * insertAtFirst(struct Node *head, int data){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->next = head;
    ptr->data = data;
    return ptr;
}

struct Node * insertAtIndex(struct Node *head, int data, int index){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node * p =head;
    int i=0;

    while(i!=index-1){
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

struct Node * insertAtEnd(struct Node *head, int data){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    while (p->next!=NULL){
        p=p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;

}

struct Node * insertAtNode(struct Node *head, struct Node *prevNode ,int data){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    
    ptr->next = prevNode->next;
    prevNode->next = ptr;
    return ptr;
}



int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    head->data = 76;
    head->next = second;

    second->data = 43;
    second->next = third;

    third->data = 87;
    third->next = NULL;
    printf("Before Insertion");
    linkedlistTraverse(head);//before insertion
    printf("After Insertion");
    //head = insertAtFirst(head,56);
    //linkedlistTraverse(head);//After insertion
    //head = insertAtIndex(head,56,1);
    //linkedlistTraverse(head);
    // head = insertAtEnd(head,45);
    // linkedlistTraverse(head);
    head =insertAtNode(head,second,66);
    linkedlistTraverse(head);

    return 0;
}