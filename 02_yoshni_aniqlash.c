#include <stdio.h>

int yoshHisobla(int tugilganYil) {
    return 2026 - tugilganYil;
}

int main(void) {
    int tugilganYil;
    printf("Tug'ilgan yilingizni kiriting: ");
    if (scanf("%d", &tugilganYil) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }
    if (tugilganYil > 2026) {
        printf("Tug'ilgan yil 2026 dan katta bo'lishi mumkin emas.\n");
    } else {
        printf("Yoshingiz: %d\n", yoshHisobla(tugilganYil));
    }
    return 0;
}
