int add_or_sub(int a,int b,int choice){
   if (choice==1)
     return a+b;
   else 
     return a - b;
}

int main(){
    int a, b, sum, sub;

    printf("Enter Your First No: ");
    scanf("%d",&a);

    printf("Enter Your Second No: ");
    scanf("%d",&b);

    sum = add_or_sub(a, b, 1);   // choice 1 -> addition
    printf("Sum of two numbers = %d\n", sum);

    sub = add_or_sub(a, b, 2);   // choice 2 -> subtraction
    printf("Subtraction of two numbers = %d\n", sub);

    return 0;
}