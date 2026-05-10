#include <stdio.h>
int main(){
    int n,first=0,second=1, next,i;
    printf("Enter your Number :");
    scanf("%d",&n);
    printf("Fibonacci Series \n");
    for(i=1;i<=n;i++)
    if(i==0)
    printf("%d ",first);
    else if(i==1)
    printf("%d ",second);
    else{
        next = first + second;
        first = second;
        second = next;
        printf("%d ",next);
    }
    
    return 0;
}