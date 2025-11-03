#include <stdio.h>

int main() {
    int matrix[3][3];
    int transpose[3][3];
    int cofactor[3][3];
    int adjoint[3][3];
    float inverse[3][3];
    int i, j, k, l, m, n;
    int determinant = 0;

    printf("Enter elements of 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nTranspose of Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%5d", transpose[i][j]);
        }
        printf("\n");
    }

    determinant =
        matrix[0][0]*(matrix[1][1]*matrix[2][2] - matrix[1][2]*matrix[2][1]) -
        matrix[0][1]*(matrix[1][0]*matrix[2][2] - matrix[1][2]*matrix[2][0]) +
        matrix[0][2]*(matrix[1][0]*matrix[2][1] - matrix[1][1]*matrix[2][0]);

    printf("\nDeterminant of Matrix = %d\n", determinant);

    if(determinant == 0) {
        printf("\nInverse does not exist (Determinant = 0)\n");
        return 0;
    }

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {

            int minor[2][2];
            m = 0;

            for(k = 0; k < 3; k++) {
                if(k == i)
                    continue;
                n = 0;
                for(l = 0; l < 3; l++) {
                    if(l == j)
                        continue;
                    minor[m][n] = matrix[k][l];
                    n++;
                }
                m++;
            }

            int minor_det = minor[0][0]*minor[1][1] - minor[0][1]*minor[1][0];
            if((i + j) % 2 == 0)
                cofactor[i][j] = minor_det;
            else
                cofactor[i][j] = -minor_det;
        }
    }

    printf("\nCofactor Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%5d", cofactor[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            adjoint[j][i] = cofactor[i][j];
        }
    }

    printf("\nAdjoint of Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%5d", adjoint[i][j]);
        }
        printf("\n");
    }

    printf("\nInverse of Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            inverse[i][j] = adjoint[i][j] / (float)determinant;
            printf("%8.3f", inverse[i][j]);
        }
        printf("\n");
    }

    return 0;
}

