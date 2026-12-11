#include <stdio.h>

int yuza(int eni, int boyi) {
    return eni * boyi;
}

int main(void) {
    int eni, boyi;
    printf("To'g'ri to'rtburchak enini kiriting: ");
    if (scanf("%d", &eni) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("To'g'ri to'rtburchak bo'yini kiriting: ");
    if (scanf("%d", &boyi) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("Yuzasi: %d\n", yuza(eni, boyi));
    return 0;
}
