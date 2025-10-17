#include<stdio.h>
int main()
{
   float interest,rate,principle,time;
    printf("enter \nrate , \nprinciple and \ntime");
    scanf("\n%f \n%f \n%f",&rate,&principle,&time);
   interest=principle*rate*time/100;
    printf("%f",interest);

}


