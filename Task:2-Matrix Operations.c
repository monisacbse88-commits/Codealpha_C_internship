#include <stdio.h>

/*Function to accept and add two matrices*/
void add_matrices()
{
    int r,c,i,j;
    printf("Enter number of rows and columns of matrix:");
    scanf("%d %d",&r,&c);
    int mat1[r][c],mat2[r][c],result[r][c];
    /*Enter elements of matrix 1*/
    printf("Enter elements of matrix 1:");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        scanf("%d",&mat1[i][j]);
    }
    /*Enter elements of matrix 2*/
    printf("Enter elements of matrix 2:");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        scanf("%d",&mat2[i][j]);
    }
    /*Matrix addition*/
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        result[i][j]=mat1[i][j]+mat2[i][j];
    }
    printf("Resultant matrix:\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        printf("%d ",result[i][j]);
        printf("\n");
    }
}

/*Function to multiply matrices*/
void multiply_matrices()
{
    int r1,c1,r2,c2,i,j,k;
    printf("Enter no of rows and columns of matrix1:");
    scanf("%d %d",&r1,&c1);
    printf("Enter no of rows and columns of matrix2:");
    scanf("%d %d",&r2,&c2);
    while(c1!=r2)
    {
        printf("Invalid column1 and row2 values!! Please try again\n");
        printf("Enter valid values for column 1 and row 2:");
        scanf("%d %d",&c1,&r2);
    }
    int mat1[r1][c1],mat2[r2][c2],res[r1][c2];
    /*Enter elements of matrix 1*/
    printf("Enter elements of matrix 1:");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        scanf("%d",&mat1[i][j]);
    }
    /*Enter elements of matrix 2*/
    printf("Enter elements of matrix 2:");
    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        scanf("%d",&mat2[i][j]);
    }
    /*Multiplication of two matrices*/
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            res[i][j]=0;
            for(k=0;k<c1;k++)
            {
                res[i][j]+=mat1[i][k]*mat2[k][j];
            }
        }
    }
    printf("Resultant matrix:\n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        printf("%d ",res[i][j]);
        printf("\n");
    }
}
/*Function to transpose a matrix*/
void transpose_of_matrix()
{
    int r,c,i,j;
    printf("Enter number of rows and columns of matrix:");
    scanf("%d %d",&r,&c);
    int mat[r][c],transpose[c][r];
    printf("Enter elements of matrix:");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        scanf("%d",&mat[i][j]);
    }
    /*Transpose of a matrix*/
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        transpose[j][i]=mat[i][j];
    }
    printf("Transpose of the matrix\n");
    for(i=0;i<c;i++)
    {
        for(j=0;j<r;j++)
        printf("%d ",transpose[i][j]);
        printf("\n");
    }
}
/*Main function*/
int main()
{
    int choice;
    while (1)
    {
    printf("Menu:\n\
        1. Matrix Addition.\n\
        2. Matrix Multiplication.\n\
        3. Matrix Transpose.\n\
        4. Exit Application.\n");
    printf("Enter opertaion:");
    scanf("%d",&choice);
    if (choice==1)
        add_matrices();
    else if (choice==2)
        multiply_matrices();
    else if (choice==3)
        transpose_of_matrix();
    else if (choice==4){
        printf("Exiting application...");
        break;
    }
    else
        printf("Invalid choice! Please try again");
    }
    return 0;

}
