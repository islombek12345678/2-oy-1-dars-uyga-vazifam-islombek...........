#include <stdio.h>

int ekub(int a, int b) {
    int qoldiq;
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        qoldiq = a % b;
        a = b;
        b = qoldiq;
    }
    return a;
}

int main(void) {
    int a, b;
    printf("Birinchi sonni kiriting: ");
    if (scanf("%d", &a) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("Ikkinchi sonni kiriting: ");
    if (scanf("%d", &b) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("EKUB: %d\n", ekub(a, b));
    return 0;
}
