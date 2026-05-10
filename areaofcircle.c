#include<stdio.h>
int main(){
    float radius = 6.0;
    float area;
    float pi = 3.14;

    area = pi * radius * radius;

    printf("The Area of circle with radius %.2f is: %.2f\n", radius, area);

    float x1= 99;
    float x2= 81;
    float x3=90;
    float x4=88;
    float x5=99;
    float avg = (x1 +x2 +x3 +x4 +x5 )/5;
    printf(" The average of 5 subject is : %f",avg);

    return 0;
}
