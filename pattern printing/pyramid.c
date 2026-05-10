#include <stdio.h>

int main() {
    int n;
    printf("Enter rows: ");
    scanf("%d", &n);

    int nst, nsp;
    for (int i = 1; i <= n; i++) {
        nsp = n - i;          // spaces
        nst = 2 * i - 1;      // stars

        for (int j = 1; j <= nsp; j++) {
            printf(" ");
        }
        for (int j = 1; j <= nst; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}