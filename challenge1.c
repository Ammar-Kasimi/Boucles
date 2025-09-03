//multiplication table
#include <stdio.h>

int main() {
    float num;
   printf("enter the number you wish to know its multiplication table\n");
   scanf("%f",&num);
   for(int i=0;i<=10;i++){
       printf("%g*%d=%g\n",num,i,num*i);
   }
   
}
