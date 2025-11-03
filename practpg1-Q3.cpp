#include <stdio.h>

int main(){
    int matrix1[3][3], matrix2[3][3], result[3][3];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix (max 3): ");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns of second matrix (max 3): ");
    scanf("%d%d", &r2, &c2);

    if(c1 != r2){
        printf("\nMatrix multiplication not possible! (Columns of first must equal rows of second)\n");
        return 0;
    }

    printf("\nEnter elements of first matrix:\n");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\nEnter elements of second matrix:\n");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            scanf("%d", &matrix2[i][j]);
        }
    }

    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            result[i][j] = 0;
        }
    }

    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            for(k=0;k<c1;k++){
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    printf("\nResultant Matrix\n");
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            printf("%4d", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}

