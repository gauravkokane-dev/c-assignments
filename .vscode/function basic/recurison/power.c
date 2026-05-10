#include <stdio.h>
int fibo(int n){
    if (n==1 || n==2)  //base case
    return 1;
    else {
        return fibo(n-1) + fibo(n-2);
        }
        
}
int main(){
    int n;
    printf("Enter your No");
    scanf("%d",&n);
    printf("%d",fibo(n));
    return 0;
}