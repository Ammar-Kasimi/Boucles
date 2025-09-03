// Fibonachi /challenge 8 boucle 1
#include <stdio.h>
//ma3rftch ki ndir lih
int main() {
   printf("enter the number of fibonachi termes\n");
   int num;
   int a=2;
   int b=1;
   scanf("%d",&num);
   if (num==0){
       printf("the sequence of Fibonachi of %d = 0\n",num);
   }else if(num==1){
       printf("the sequence of Fibonachi of %d = 1\n",num);
   }else{
       printf("the sequence of Fibonachi of %d is\n",num);
       for(int i=3;i<num;i++){
           
           printf("F(%d) =F(%d-%d)+F(%d-%d)=%d\n",i,i,a,i,b,i-a+i-b);
         
       }
   }

    return 0;
}
