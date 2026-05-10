// Online C compiler to run C program online
#include <stdio.h>
int sum(int n){
 if(n==1){
        return 1;
    }
else {
    return n + sum(n-1);
}
    
}
int main() {
    int n ;
    printf("Enter Your no ");
    scanf("%d",&n);
    int result = sum(n);
     printf("Sum from 1 to %d is: %d\n", n, result);

    return 0;
}