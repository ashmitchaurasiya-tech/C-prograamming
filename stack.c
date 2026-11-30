#include<stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;

void push(int x){
    if (top == MAX - 1){
        printf("stack is overflow\n");
        return;
    }
    top++;
    stack[top]=x;
    printf("%d is inserted to the stack\n",x);
}

int pop(){
    if (top == -1){
        printf("stack is underflow\n");
        return -1;
    }
    int x = stack[top];
    top--;
    return x;
}

int peek(){
    if (top == -1){
        printf("stack is empty");
        return -1;
    }
    return stack[top];
}

void display(){
     if (top == -1){
        printf("stack is empty");
        return;
    }
    printf("---stack(top -> bottom)-----");
    for (int i=top;i>=0;i--){
        printf("%d\n",stack[i]);
    }
    printf("------------------\n");
}

int main(){
    int value,choice,popped;
    while(1){
        printf("\n-------------Stack menu--------------");
        printf("1.push\n2.pop\n3.peek\n4.display\n5.exit\n");
        printf("enter your choice:");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1: printf("enter the value:");
                scanf("%d",&value);
                push(value);
                break;
        case 2: popped = pop();
                if (popped != -1)
                    printf("%dpopped\n",popped);
                break;
        case 3: value = peek();
                if (value != -1)
                    printf("top element %d\n",value);
                break;
        case 4: display();
                break;
        case 5: printf("exiting..........");
                return 0;
        default: printf("Invalid choice\n");
            
        }
    }
    return 0;
}