// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    printf("Try even or odd no");
    int n;
    printf("\nEnter your Number : ");
    scanf("%d",&n);
   if(n%2==0){
       printf("Its is even number");
       }
       if(n%2!=0){
           printf("It is odd Nummber");
       }

    return 0;
}