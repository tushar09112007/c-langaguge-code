//first sum of 1st n number
#include<stdio.h>
void main(){
    int i,n,sum=0;
    printf("Enter the first n natural number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
            sum=sum+i;}
            printf("total sum of n number is %d",sum);
    }
