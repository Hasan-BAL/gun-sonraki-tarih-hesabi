#include <stdio.h>

int artik_yil(int yil);
int ay_gun_sayisi(int ay, int yil);
void sonraki_gun(int *gun, int *ay, int *yil);

int main(void)
{
    int gun, ay, yil, k, i;

    printf("Tarih (gun ay yil) ve gun sayisi: ");
    scanf("%d %d %d %d", &gun, &ay, &yil, &k);

    if (yil < 1 || ay < 1 || ay > 12 || gun < 1 || gun > ay_gun_sayisi(ay, yil)) {
        printf("Gecersiz tarih\n");
        return 0;
    }

    if (k < 0 || k > 10000) {
        printf("Gecersiz gun sayisi\n");
        return 0;
    }

    for (i = 0; i < k; i++) {
        sonraki_gun(&gun, &ay, &yil);
    }

    printf("%d gun sonra: %02d.%02d.%04d\n", k, gun, ay, yil);

    return 0;
}

int artik_yil(int yil)
{
    if ((yil % 4 == 0 && yil % 100 != 0) || yil % 400 == 0) {
        return 1;
    }
    return 0;
}

int ay_gun_sayisi(int ay, int yil)
{
    switch (ay) {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        return 31;
    case 4:
    case 6:
    case 9:
    case 11:
        return 30;
    case 2:
        if (artik_yil(yil)) {
            return 29;
        }
        return 28;
    default:
        return 0;
    }
}

void sonraki_gun(int *gun, int *ay, int *yil)
{
    (*gun)++;

    if (*gun > ay_gun_sayisi(*ay, *yil)) {
        *gun = 1;
        (*ay)++;

        if (*ay > 12) {
            *ay = 1;
            (*yil)++;
        }
    }
}
