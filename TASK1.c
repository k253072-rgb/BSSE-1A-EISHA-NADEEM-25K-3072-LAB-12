#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m,n,p;
    printf("\nEnter no. of rows of matrix A (m): ");
    scanf("%d",&m);
    printf("\nEnter no. of columns of matrix A (n): ");
    scanf("%d",&n);
    printf("\nEnter no. of columns of matrix B (p): ");
    scanf("%d",&p);
    int **A = (int**)malloc(m * sizeof(int *));
    for(int i = 0; i < m; i++)
    {
        A[i] = (int *)malloc(m * sizeof(int));
    }
    int **B = (int**)malloc(n * sizeof(int *));
    for(int i = 0; i < n; i++)
    {
        B[i] = (int *)malloc(n * sizeof(int));
    }
    int **C = (int**)malloc(p * sizeof(int *));
    for(int i = 0; i < p; i++)
    {
        C[i] = (int*)malloc(p * sizeof(int));
    }
     printf("Enter elements of matrix A:\n");
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++){
            printf("Enter A[%d][%d]: ",i+1,j+1);
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter elements of matrix B:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < p; j++)
        {
            printf("Enter B[%d][%d]: ",i+1,j+1);
            scanf("%d", &B[i][j]);
        }

    for(int i = 0; i < m; i++)
        for(int j = 0; j < p; j++)
            C[i][j] = 0;

    for(int i = 0; i < m; i++)
        for(int j = 0; j < p; j++)
            for(int k = 0; k < n; k++)
                C[i][j] += A[i][k] * B[k][j];

     printf("Product matrix C:\n");
    for(int i = 0; i < m; i++) 
    {
        for(int j = 0; j < p; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    for(int i = 0; i < m; i++)
    free (A[i]);
    free(A);

    for(int i = 0; i < n; i++)
    free(B[i]);
    free(B);

    for(int i = 0; i < m; i++)
    free(C[i]);
    free(C);

    return 0;
}