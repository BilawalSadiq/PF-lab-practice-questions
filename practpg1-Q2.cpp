#include <stdio.h>

#define MAX 5

int isSquare(int r, int c);
int isZero(int a[MAX][MAX], int r, int c);
int isIdentity(int a[MAX][MAX], int n);
int isDiagonal(int a[MAX][MAX], int n);
int isScalar(int a[MAX][MAX], int n);
int isUpperTriangular(int a[MAX][MAX], int n);
int isLowerTriangular(int a[MAX][MAX], int n);
int isSymmetric(int a[MAX][MAX], int n);
int isSkewSymmetric(int a[MAX][MAX], int n);
int isRowMatrix(int r, int c);
int isColumnMatrix(int r, int c);
int isEqual(int a[MAX][MAX], int b[MAX][MAX], int r, int c);
int determinant3x3(int a[MAX][MAX]);

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;
    int i, j;
    char choice;

    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of matrix A:\n");
    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("\nMatrix A:\n");
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c1; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }

    printf("\nDo you want to compare with another matrix? (Y/N): ");
    scanf(" %c", &choice);

    if(choice == 'Y' || choice == 'y') {
        printf("Enter rows and columns of matrix B: ");
        scanf("%d %d", &r2, &c2);

        printf("Enter elements of matrix B:\n");
        for(i = 0; i < r2; i++)
            for(j = 0; j < c2; j++)
                scanf("%d", &b[i][j]);

        if(r1 == r2 && c1 == c2 && isEqual(a, b, r1, c1))
            printf("\nMatrix A and B are Equal Matrices\n");
        else
            printf("\nMatrix A and B are NOT Equal Matrices\n");
    }

    printf("\n--- MATRIX ANALYSIS ---\n");

    if(isSquare(r1, c1))
        printf("Square Matrix\n");
    else
        printf("Rectangular Matrix\n");

    if(isRowMatrix(r1, c1))
        printf("Row Matrix\n");
    if(isColumnMatrix(r1, c1))
        printf("Column Matrix\n");
    if(isZero(a, r1, c1))
        printf("Zero / Null Matrix\n");

    if(isSquare(r1, c1)) {
        if(isIdentity(a, r1))
            printf("Identity Matrix\n");
        if(isDiagonal(a, r1))
            printf("Diagonal Matrix\n");
        if(isScalar(a, r1))
            printf("Scalar Matrix\n");
        if(isUpperTriangular(a, r1))
            printf("Upper Triangular Matrix\n");
        if(isLowerTriangular(a, r1))
            printf("Lower Triangular Matrix\n");
        if(isSymmetric(a, r1))
            printf("Symmetric Matrix\n");
        if(isSkewSymmetric(a, r1))
            printf("Skew-Symmetric Matrix\n");

        if(r1 == 3) {
            int det = determinant3x3(a);
            if(det == 0)
                printf("Singular Matrix\n");
            else
                printf("Non-Singular Matrix\n");
        }
    }

    return 0;
}

int isSquare(int r, int c) {
    return (r == c);
}

int isZero(int a[MAX][MAX], int r, int c) {
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            if(a[i][j] != 0)
                return 0;
    return 1;
}

int isIdentity(int a[MAX][MAX], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            if(i == j && a[i][j] != 1)
                return 0;
            if(i != j && a[i][j] != 0)
                return 0;
        }
    return 1;
}

int isDiagonal(int a[MAX][MAX], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(i != j && a[i][j] != 0)
                return 0;
    return 1;
}

int isScalar(int a[MAX][MAX], int n) {
    int val = a[0][0];
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            if(i != j && a[i][j] != 0)
                return 0;
            if(i == j && a[i][j] != val)
                return 0;
        }
    return 1;
}

int isUpperTriangular(int a[MAX][MAX], int n) {
    for(int i = 1; i < n; i++)
        for(int j = 0; j < i; j++)
            if(a[i][j] != 0)
                return 0;
    return 1;
}

int isLowerTriangular(int a[MAX][MAX], int n) {
    for(int i = 0; i < n; i++)
        for(int j = i + 1; j < n; j++)
            if(a[i][j] != 0)
                return 0;
    return 1;
}

int isSymmetric(int a[MAX][MAX], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(a[i][j] != a[j][i])
                return 0;
    return 1;
}

int isSkewSymmetric(int a[MAX][MAX], int n) {
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(a[i][j] != -a[j][i])
                return 0;
    return 1;
}

int isRowMatrix(int r, int c) {
    return (r == 1 && c > 1);
}

int isColumnMatrix(int r, int c) {
    return (c == 1 && r > 1);
}

int isEqual(int a[MAX][MAX], int b[MAX][MAX], int r, int c) {
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            if(a[i][j] != b[i][j])
                return 0;
    return 1;
}

int determinant3x3(int a[MAX][MAX]) {
    int det;
    det = a[0][0]*(a[1][1]*a[2][2] - a[1][2]*a[2][1])
        - a[0][1]*(a[1][0]*a[2][2] - a[1][2]*a[2][0])
        + a[0][2]*(a[1][0]*a[2][1] - a[1][1]*a[2][0]);
    return det;
}

