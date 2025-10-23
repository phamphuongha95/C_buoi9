#include "stdio.h"

int main()
{
    // Dem so chu so trong n
    /*
        vd: n = 12345;
        lay n chia nguyen co 10 xong tang bien dem len 1
        => n / 10 = 12345 / 10 = 1234.5 => gan lai gia tri nay cho n
        => dem++;
        tiep tuc lap lai n check 10 tiep xong roi tang bien dem len 1
        => n / 10 = 1234 / 10 = 123 => gan lai cho n
        => dem++ => dem = 2
    */
    int n, dem = 0, i = 1;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Tong so chu so cua %d la: ", n);
    while (n != 0)
    {
        n = n / 10;
        dem++;
    }

    printf("%d", dem);

    return 0;
}