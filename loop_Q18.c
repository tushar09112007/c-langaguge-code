#include<stdio.h>
void main(){
    int i;
    char sex;
    int boys=0,girls=0;
    printf("Enter the code for 50 students(M for boys,g for girls):\n");
    for(i=1;i<=50;i++){
            printf("\nstudents %d: ",i);
            scanf(" %c",&sex);
    
    if(sex== 'M' ||sex== 'm' ){
        boys++;
    }
    else if(sex== 'G' ||sex == 'g'){
        girls++;
    }}
    printf("no of boys is %d\n",boys);
    printf("no of girls is %d",girls);
    
}
