//first n even number
#include<stdio.h>
void main(){
    int i,n;
    printf("Enter the first n natural number: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%2==0){
            printf("%d\n",i);}
    }
}