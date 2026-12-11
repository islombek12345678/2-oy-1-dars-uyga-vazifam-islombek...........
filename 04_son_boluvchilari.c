#include <stdio.h>

void boluvchilar(int son) {
    int i;
    if (son <= 0) {
        printf("Iltimos, musbat son kiriting.\n");
        return;
    }
    printf("%d sonining bo'luvchilari: ", son);
    for (i = 1; i <= son; i++) {
        if (son % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main(void) {
    int son;
    printf("Musbat son kiriting: ");
    if (scanf("%d", &son) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    boluvchilar(son);
    return 0;
}
