#include <stdio.h>

int kub(int son) {
    return son * son * son;
}

int main(void) {
    int son;
    printf("Son kiriting: ");
    if (scanf("%d", &son) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("Sonning kubi: %d\n", kub(son));
    return 0;
}
