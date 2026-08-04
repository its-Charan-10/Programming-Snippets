
#include <stdio.h>

int main() {

    int n;
    int a = 0;
    int b = 1;
    int c;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series:\n");

    for(int i = 0; i < n; i++) {

        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n");

    return 0;
}
