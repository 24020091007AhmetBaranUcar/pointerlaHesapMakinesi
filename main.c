#include <stdio.h>

float add(float *a, float *b) {
    return *a + *b;
}

float sub(float *a, float *b) {
    return *a - *b;
}

float mul(float *a, float *b) {
    return *a * *b;
}

float div(float *a, float *b) {
    if (*b == 0) {
        printf("\nBolum 0 olamaz!");
        return 0;
    }

    return *a / *b;
}

float calculate(float a, float b, float (*operation)(float*, float*)) {
    return operation(&a, &b);
}

int main(void) {
    float a, b, sonuc;
    char islem;

    printf("Islem yapmak istediginiz iki sayiyi giriniz: ");
    scanf("%f %f", &a, &b);

    printf("Yapmak istediniz islemi giriniz (+,-,*,/): ");
    scanf(" %c", &islem);

    switch (islem) {
        case '+':
            sonuc = calculate(a,b, add);
            printf("\nIslem sonucu: %.5f", sonuc);
            break;
        case '-':
            sonuc = calculate(a,b, sub);
            printf("\nIslem sonucu: %.5f", sonuc);
            break;
        case '*':
            sonuc = calculate(a,b, mul);
            printf("\nIslem sonucu: %.5f", sonuc);
            break;
        case '/':
            sonuc = calculate(a,b, div);
            printf("\nIslem sonucu: %.5f", sonuc);
            break;
    }

    return 0;
}