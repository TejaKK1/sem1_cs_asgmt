#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of the matrix (2 or 3): ");
    scanf("%d", &n);
    if (n == 2) {
        int matrix[2][2];
        printf("Enter the elements of the 2x2 matrix:\n");
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                printf("Element [%d,%d]: ", i + 1, j + 1);
                scanf("%d", &matrix[i][j]);
            }
        }
        int determinant = (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]);
        printf("The determinant of the 2x2 matrix is: %d\n", determinant);
    } else if (n == 3) {
        int matrix[3][3];
        printf("Enter the elements of the 3x3 matrix:\n");
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                printf("Element [%d,%d]: ", i + 1, j + 1);
                scanf("%d", &matrix[i][j]);
            }
        }
        int determinant = matrix[0][0] * ((matrix[1][1] * matrix[2][2]) - (matrix[1][2] * matrix[2][1]))
                        - matrix[0][1] * ((matrix[1][0] * matrix[2][2]) - (matrix[1][2] * matrix[2][0]))
                        + matrix[0][2] * ((matrix[1][0] * matrix[2][1]) - (matrix[1][1] * matrix[2][0]));

        printf("The determinant of the 3x3 matrix is: %d\n", determinant);
    } else {
        printf("Invalid matrix size. This program only calculates determinants for 2x2 or 3x3 matrices.\n");
    }

    return 0;
}