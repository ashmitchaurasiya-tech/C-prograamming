#include <stdio.h>

int main(){
    int a[100],n,target,i;
    
    printf("Enter the size of array:");
    scanf("%d",&n);

    printf("Enter the array elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Elements to search:");
    scanf("%d",&target);

    for(int i=0;i<n;i++){
        if(a[i]==target){
            printf("Element found at %d position",i+1);
        }
    }

    if (i==n){
        printf("Element not found");
    }

}