#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a[10][20];
    int i, j, m, n;
    int tong = 0;

    // Nhap so dong m
    printf("Nhap so dong m: ");
    scanf("%d", &m);

    // Nhap so cot n
    printf("Nhap so cot n: ");
    scanf("%d", &n);

    // Nhap cac phan tu trong mang
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Xuat mang hai chieu
    printf("\nMang 2 chieu sau khi nhap:\n");

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%5d", a[i][j]);
        }

        printf("\n");
    }
    
    // Tinh tong trong phan tu 2 chieu
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            tong = tong + a[i][j];
        }
    }
    
    printf("Tong cac phan tu trong mang la: %d", tong);

    return 0;
}

