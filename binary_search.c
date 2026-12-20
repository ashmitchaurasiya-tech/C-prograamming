#include<stdio.h>

int main(){
    int a[100],n,target,low,high,mid;

    printf("Enter size of array:");
    scanf("%d",&n);

    printf("Enter sorted elements of array:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    printf("Enter elements to serach:");
    scanf("%d",&target);

    low=0,high=n-1;

    while(low<=high){
        mid=(high+low)/2;
        if(a[mid]==target){
            printf("Element found at %d",mid++);
            return 0;
        }
        else if(target<a[mid]){
            high=mid-1;
        }
        else if(target>a[mid]){
            low=mid+1;
        }
    }
    printf("Element not found");

    return 0;
}