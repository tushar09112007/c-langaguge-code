//sum of n values and mean of that
#include<stdio.h>
void main(){
    int i,n,x,sum=0;
    float mean;
    printf("Enter the number of n values: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        printf("Enter the value of %d: ",i);
        scanf("%d",&x);
        sum=sum+x;
    }
    mean=sum*1.0/n;
    printf("Total sum of n number is %d\n",sum);
    printf("mean value of n number is %f",mean);
}