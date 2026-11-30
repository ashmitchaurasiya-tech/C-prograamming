#include<stdio.h>
#include<string.h>


int main(){

    struct employee{
        int code;
        float salary;
        char name[10];
    };
    struct employee e1;
    strcpy(e1.name,"harry");
    e1.code = 100;
    e1.salary = 23.6;

    printf("%d %f %s",e1.code, e1.salary, e1.name);
    
    return 0;
}