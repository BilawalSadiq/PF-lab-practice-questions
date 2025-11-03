#include <stdio.h>

int main() {
    int matrix[3][3][3];
    int i, j, k;
    int same;

    printf("Enter elements for 3x3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        printf("\nEnter values for Layer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                scanf("%d", &matrix[i][j][k]);
            }
        }
    }

    printf("\nAll layers of 3D matrix:\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d ", matrix[i][j][k]);
            }
            printf("\n");
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            same = 1; 

            for (int r = 0; r < 3; r++) {
                for (int c = 0; c < 3; c++) {
                    if (matrix[i][r][c] != matrix[j][r][c]) {
                        same = 0; 
                        break;
                    }
                }
                if (same == 0)
                    break;
            }
            if (same == 1) {
                printf("\nLayer %d and Layer %d are Identical.\n", i + 1, j + 1);
            } else {
                printf("\nLayer %d and Layer %d are Distinct.\n", i + 1, j + 1);
            }
        }
    }
    return 0;
}

