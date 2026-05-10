// this work  in c and c++  like class
#include<stdio.h>
#include<string.h>
int main(){
     struct book{
    char name [50];
    float price ;
    int number_of_pages;
     } a,b,c;
     
     a.number_of_pages = 100;
     a.price = 200.00;
     strcpy(a.name,"Atomatic Habits");
     printf("%d\n",a.number_of_pages);
      printf("%f\n",a.price);
       printf("%s\n",a.name);
    return 0;
    
}


#include <stdio.h>


int main() {
struct pokemon{
     int hp;
     int speed;
     int attack;
     char tier;// s,a,b,c
}  pikuchu ,charizerd;// as pan diretly declare karu shkto

struct pokemon pikachu;
pikachu.attack =60;
pikachu.hp= 50;
pikachu.speed = 100;
pikachu.tier ='A';
printf("%d \n",pikachu.attack);


struct pokemon charizerd;
printf("Enter no ");
scanf("%d",&charizerd.attack);
charizerd.hp=80;
charizerd.speed=80;
charizerd.speed='B';
printf("%d",charizerd.attack);


    return 0;
}