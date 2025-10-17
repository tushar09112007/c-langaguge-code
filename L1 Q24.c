
#include<stdio.h>
int main()
{
   float a,b,c;
    printf("enter two value");
    scanf("%f %f", &a,&b);
    c=a;
    a=b;
    b=c;
    printf("after swapping:a=%f,b=%f ",a,b);

}

