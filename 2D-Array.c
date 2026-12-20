#include<stdio.h>

int main(){
    int arr[10][10] , row , col ;

    printf("Enter number of rows and columns:");
    scanf("%d%d", &row,  &col);

    printf("Enter matrix elements:");

    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    
    printf("Matrix is:\n");
     
    for(int i =0 ; i < row ; i++){
        for(int j = 0; j < col; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}