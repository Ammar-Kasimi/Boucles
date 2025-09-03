// factoriel dun nomber
#include <stdio.h>

int main() {
   printf("please enter a number to calculate its factoriel\n");
   int num;
   int fac=1;
   scanf("%d",&num);
   for(int i=1;i<=num;i++){
       fac*=i;
       
   }
printf("the factoriel of %d is !%d=%d",num,num,fac);
    return 0;
}
