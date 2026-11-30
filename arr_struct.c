#include<stdio.h>

int main(){
    struct employee{
        int code;
        float salary;
        char name[10];
    };

    struct employee facebook[100];

    facebook[0].code = 100;
    facebook[1].code = 101;
    facebook[2].code = 102;
    facebook[3].code = 103;
    facebook[4].code = 104;

    for(int i=0; i<5; i++){
        printf("%d\n",facebook[i].code);
    }
    
    return 0;
}