
#include<stdio.h>
int main()
{
   float netsales,discount,grossales;
    printf("enter grossales");
    scanf("%f",&grossales);
    discount=0.10*grossales;
    netsales=grossales-discount;
    printf("netsales=%f",netsales);

}
