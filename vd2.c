#include "stdio.h"

int main()
{
    /* Viet ctrinh tinh dan so cua tp sau 10 nam
        dan so hien nay = 6000000
        ti le tang dan so hang nam = 1.8%;
    */
    double DanSo = 6000000, TileTang = 1.8/100, DanSoTang = 0;
    
    int TongSoNam = 10, nam = 1;

    while (nam <= TongSoNam)
    {
        DanSoTang = 0;
        DanSoTang = DanSo * TileTang;

        DanSo += DanSoTang;

        //printf("Dan so tang tung nam: %.0lf \n", DanSo);

        nam++;
    }

    printf("Tong so dan sau 10 nam la: %.2lf", DanSo);
    return 0;
}