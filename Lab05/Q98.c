#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r1 = 2, c1 = 3, r2 = 3, c2 = 2;
    int i, j, k;
    int **a, **b, **c;

    int ma[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int mb[3][2] = {{7, 8}, {9, 10}, {11, 12}};

    a = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++)
        *(a + i) = (int *)malloc(c1 * sizeof(int));

    b = (int **)malloc(r2 * sizeof(int *));
    for (i = 0; i < r2; i++)
        *(b + i) = (int *)malloc(c2 * sizeof(int));

    c = (int **)malloc(r1 * sizeof(int *));
    for (i = 0; i < r1; i++)
        *(c + i) = (int *)calloc(c2, sizeof(int));

    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            *(*(a + i) + j) = ma[i][j];

    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            *(*(b + i) + j) = mb[i][j];

    printf("Matrix A:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++)
            printf("%d\t", *(*(a + i) + j));
        printf("\n");
    }

    printf("\nMatrix B:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++)
            printf("%d\t", *(*(b + i) + j));
        printf("\n");
    }

    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++)
            for (k = 0; k < c1; k++)
                *(*(c + i) + j) += *(*(a + i) + k) * *(*(b + k) + j);

    printf("\nResult:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%d\t", *(*(c + i) + j));
        printf("\n");
    }

    for (i = 0; i < r1; i++) {
        free(*(a + i));
        free(*(c + i));
    }
    for (i = 0; i < r2; i++)
        free(*(b + i));
    free(a);
    free(b);
    free(c);

    return 0;
}