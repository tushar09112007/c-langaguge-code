//find out largest and smallest out of 100nos.
#include<stdio.h>
void main(){
    int n=100;
    int num,i;
    int largest,smallest;
    printf("Enter the 100 numbers:\n");
    scanf("%d",&num);
    largest=smallest=num;
    for(i=1;i<10;i++){
        scanf("%d",&num);
        if(num>largest){
            largest=num;}
        if(num<smallest){
            smallest=num;
        }    
        }
        printf("Largest =%d\n", largest);
        printf("Smallest =%d\n",smallest);
    }
