//factorial of given number
#include<stdio.h>
void main(){
    int i,n,factorial=1;
    printf("Enter the number for factorial: ");
    scanf("%d",&n);    
    for(i=1;i<=n;i++){
    factorial=factorial*i;}
    printf("Factorial of number is %d",factorial);
}