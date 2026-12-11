#include <stdio.h>

int yigindi(int a, int b) {
    int i, jami = 0;
    int boshlanish = a;
    int tugash = b;

    if (boshlanish > tugash) {
        int vaqtincha = boshlanish;
        boshlanish = tugash;
        tugash = vaqtincha;
    }

    for (i = boshlanish; i <= tugash; i++) {
        jami += i;
    }
    return jami;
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
    printf("Yig'indi (chegaralar bilan): %d\n", yigindi(a, b));
    return 0;
}
