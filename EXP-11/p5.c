//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() {
    int mat[10][10], n, i, j, isSymmetric = 1;

    printf("Enter the size of the square matrix (n): ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", (*(mat + i) + j));
        }
    }

    // Check if mat[i][j] == mat[j][i]
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (*(*(mat + i) + j) != *(*(mat + j) + i)) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) break;
    }

    if (isSymmetric)
        printf("The matrix is symmetric.\n");
    else
        printf("The matrix is not symmetric.\n");

    return 0;
}
