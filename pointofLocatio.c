#include<stdio.h>
int main(){

    int x,y;
    printf("Enter your cordinetes");
    scanf("%d %d",&x,&y);
    if(x==0&& y==0){
        printf("the point is origin");
    }else if(x==0){
        printf("The lies on x Axis");

    }else if(y==0){
        printf("The lies on Y axis");
    }
    return 0;

}