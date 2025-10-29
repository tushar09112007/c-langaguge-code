//find number of positive,negative and zeros out of 200 values
#include<stdio.h>
void main(){
    int i,n,positive=0,negative=0,zeros=0;
    for(i=1;i<=200;i++){
        printf("Enter the value of %d : ",i);
        scanf("%d",&n);
        if(n>0){
            positive++;
        }
        else if(n<0){
            negative++;}
        else if(n==0){
            zeros++;
        }    
    }
    printf("number of positive terms are %d\n",positive);
    printf("number of negative terms are %d\n",negative);
    printf("number of zeros are %d",zeros);
}