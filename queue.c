#include<accctrl.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;

void enqueue(int value){
    if (rear = MAX - 1 ){
        printf("Overflow Queue\n");
    }
    else{
        if(front == -1){
            front = 0;
        }
        rear++;
        queue[rear]=value;
        printf("Element inserted %d",value);
    }
}

void dequeue(){
    if(front == -1 || front > rear){
        printf("Underflow queue\n");
    }
    else{
        printf("delete element %d",queue[front]);
        front++;
        if(front>rear)
        front=rear-1;
    }
}

void display(){
    
}