#include <stdio.h>
int main() {
    int a, b, c, d;
    printf("Enter the dimensions of matrix 1 (rows columns): ");
    scanf("%d%d", &a, &b);
    printf("Enter the dimensions of matrix 2 (rows columns): ");
    scanf("%d%d", &c, &d);
    if (a <= 0 || b <= 0 || c <= 0 || d <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }
    int mtrx1[a][b], mtrx2[c][d];
    printf("Enter elements of matrix 1:\n");
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            printf("Element [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &mtrx1[i][j]);
        }
    }
    printf("Enter elements of matrix 2:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < d; j++) {
            printf("Element [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &mtrx2[i][j]);
        }
    }
    if (a == c && b == d) {
        int mtrxa[a][b];
        for (int i = 0; i < a; i++) {
            for (int j = 0; j < b; j++) {
                mtrxa[i][j] = mtrx1[i][j] + mtrx2[i][j];
            }
        }
        printf("Addition of the given matrices:\n");
        for (int i = 0; i < a; i++) {
            for (int j = 0; j < b; j++) {
                printf("%d\t", mtrxa[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("Addition of the given matrices is not possible.\n");
    }
    if (b == c) {
        int mtrxm[a][d];
        for (int i = 0; i < a; i++) {
            for (int j = 0; j < d; j++) {
                mtrxm[i][j] = 0;
                for (int k = 0; k < b; k++) {
                    mtrxm[i][j] += mtrx1[i][k] * mtrx2[k][j];
                }
            }
        }
        printf("Multiplication of the given matrices:\n");
        for (int i = 0; i < a; i++) {
            for (int j = 0; j < d; j++) {
                printf("%d\t", mtrxm[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("Multiplication of the given matrices is not possible.\n");
    }
    return 0;
}