/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, isDiagonal = 1;

    printf("Enter size of square matrix (n): ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter %d elements:\n", n * n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && a[i][j] != 0) {
                isDiagonal = 0;
                break;
            }
        }
        if (!isDiagonal) {
            break;
        }
    }

    if (isDiagonal) {
        printf("The matrix is a diagonal matrix.\n");
    } else {
        printf("The matrix is NOT a diagonal matrix.\n");
    }

    return 0;
}