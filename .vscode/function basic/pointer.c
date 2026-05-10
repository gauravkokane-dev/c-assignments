#include <stdio.h>

int main() {
    int a = 10;      // normal variable
    int *p;          // pointer variable

    p = &a;          // pointer p मध्ये a चा address store केला

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);
    printf("Value stored in pointer p = %p\n", p);
    printf("Value pointed by pointer p = %d\n", *p);

    return 0;
}
