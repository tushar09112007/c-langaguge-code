//sum of 1st n even number
#include<stdio.h>
void main(){
    int i,n,sum=0;
    printf("Enter the first n natural number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%2==0){
           sum = sum+i; }}
           printf("first odd number sum is %d",sum);
}