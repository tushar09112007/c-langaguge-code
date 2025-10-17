

#include<stdio.h>
int main()
{
   float length,perimeter,area,breadth;
    printf("enter length\n");
    printf("enter a breadth");
    scanf("%f %f", &length,&breadth);
   area=length*breadth;
   perimeter=2*(breadth+length);
    printf("%f \n%f",area, perimeter);

}
