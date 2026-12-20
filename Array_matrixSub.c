#include<stdio.h>

int main(){
    int a[3][3] , b[3][3] , c[3][3] , row , col ;

    printf("Enter number of rows and columns:");
    scanf("%d%d", &row,  &col);

    printf("Enter first matrix elements:");
    
    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col ; j++){
            scanf("%d", &a[i][j]);
        }
    }
    
    printf("Enter second matrix elements:");
    
    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col ; j++){
            scanf("%d", &b[i][j]);
        }
    }
    
    
    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col ; j++){
            c[i][j] = a[i][j] - b[i][j];
        }
    }
    
    printf("Addition of Matrix is:\n");
    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col ; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    
    
    return 0;
}