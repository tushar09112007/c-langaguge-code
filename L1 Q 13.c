#include<stdio.h>
int main()
{
   float BYTE,KB,MB,GB;
    printf("enter BYTE");
    scanf("%f",&BYTE);
    KB=BYTE/1024;
    MB=KB/1024;
    GB=MB/1024;
    printf("%f",KB,MB,GB);

}


