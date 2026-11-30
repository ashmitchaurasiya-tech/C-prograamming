#include<stdio.h>

int main(){
    struct employee{
        int code;
        float salary;
        char name[10];
    };

    struct employee e1;
    struct employee *ptr;
    ptr = &e1;
    printf("%d",(*ptr).code);

    return 0;
}