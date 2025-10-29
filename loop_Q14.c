//calculate sum and mean of any 10 number
#include<stdio.h>
void main(){
    int i,n,sum=0;
    float mean;
    for(i=1;i<=10;i++){
        printf("Enter the number: ");
        scanf("%d",&n);
        sum=sum+n;
    }
    mean=sum/10;
    printf("total sum of this 10 number is %d\n",sum);
    printf("mean value is %f",mean);
}