#include <stdio.h>

int main() {
    int rows , cols ;

   
    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);

    int a[rows][cols];


    printf("\nNhap cac phan tu trong mang:\n");
    for (int i = 0; i <rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
        }

     
    printf("\nMang vua nhap la:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", a[i][j]);
        }
        printf ("\n") ;
        }
     printf("\nCac phan tu nam tren duong bien cua ma tran:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                printf("%4d ", a[i][j]);
            }else {
            	printf ("     "); 
			} 
            }
             printf("\n");
            }
        


    return 0;
}

