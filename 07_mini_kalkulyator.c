#include <stdio.h>

double qoshish(double a, double b) {
    return a + b;
}

double ayirish(double a, double b) {
    return a - b;
}

double kopaytirish(double a, double b) {
    return a * b;
}

double bolish(double a, double b) {
    return a / b;
}

int main(void) {
    double a, b;
    char amal;

    printf("Amalni tanlang (+, -, *, /): ");
    if (scanf(" %c", &amal) != 1) {
        printf("Amalni o'qishda xatolik.\n");
        return 1;
    }
    printf("Birinchi sonni kiriting: ");
    if (scanf("%lf", &a) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    printf("Ikkinchi sonni kiriting: ");
    if (scanf("%lf", &b) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }

    switch (amal) {
        case '+':
            printf("Natija: %.2f\n", qoshish(a, b));
            break;
        case '-':
            printf("Natija: %.2f\n", ayirish(a, b));
            break;
        case '*':
            printf("Natija: %.2f\n", kopaytirish(a, b));
            break;
        case '/':
            if (b == 0) {
                printf("Xato: nolga bo'lish mumkin emas.\n");
            } else {
                printf("Natija: %.2f\n", bolish(a, b));
            }
            break;
        default:
            printf("Noto'g'ri amal tanlandi.\n");
    }
    return 0;
}
