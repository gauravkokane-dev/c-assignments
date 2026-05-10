#include<stdio.h>
int main(){
    int n;
    printf("Enter Your NUmber ;");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){     // fro your line
       for(int j=1;j<=i;j++){   // inner side for coolumn  
        printf(" * ");
 }  
       printf("\n");
    }
// ult triangle
#include<stdio.h>
int main(){
    int n;
    printf("Enter Your NUmber ;");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){     // fro your line
       for(int j=1;j<=n+1-i;j++){   // inner side for coolumn  
        printf(" * ");
 }  
       printf("\n");
    }

    return 0;
}
//
#include<stdio.h>
int main(){
    int n;
    printf("Enter Your NUmber :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){     // fro your line
       for(int j=1;j<=i;j++){   // inner side for coolumn  
        printf("%d",j );
 }  
       printf("\n");
    }

    return 0;

    return 0;
}