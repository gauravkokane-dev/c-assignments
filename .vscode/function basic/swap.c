#include <stdio.h>

int main(){
    int a;
    printf("Enter A : ");
    scanf("%d",&a);
      int b;
    printf("Enter b : ");
    scanf("%d",&b) ;
    int temp;
    temp=a;
    a=b;
    b = temp;
    printf("The value of a is %d\n",a);
     printf("The value of b is %d\n",b);
      printf("The value of temp is %d\n",temp);
    


    return 0;
}