#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;
    float overallAvg;

    printf("Enter elements for 3x3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        printf("\n--- Layer %d ---\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    printf("3D Array Data Analysis:\n");

    for (i = 0; i < 3; i++) {
        layerSum = 0;
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d\t", arr[i][j][k]);
                layerSum += arr[i][j][k];
            }
            printf("\n");
        }
        printf("Sum of Layer %d = %d\n", i + 1, layerSum);
        totalSum += layerSum;
    }

    overallAvg = (float) totalSum / 27;

    printf("Overall Matrix Insights:\n");
    printf("Total Sum of All Elements = %d\n", totalSum);
    printf("Average Value of Elements = %.2f\n", overallAvg);

    return 0;
}

