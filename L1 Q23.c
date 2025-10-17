#include<stdio.h>
int main()
{
   float sub1,sub2,sub3,total,average;
    printf("enter sub1 mark");
    scanf("%f",&sub1);
    printf("enter sub2 marks");
    scanf("%f",&sub2);
    printf("enter sub3 marks");
    scanf("%f",&sub3);
    total=sub1+sub2+sub3;

    average=total/3;
    printf("%f",average);

}
