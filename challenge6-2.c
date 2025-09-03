// Challenge 6 boucles 2
#include <stdio.h>

int main() {
    int num;
    printf("enter a number to find its facteurs\n");
    scanf("%d",&num);
    for(int i=1;i<num;i++){
        if(num%i==0){
            printf("%d,",i);
        }
    }
    printf("%d are the factors of %d",num,num);
    return 0;
}
