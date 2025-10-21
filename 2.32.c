#include <stdio.h>

int main(void) {
    double weight, height, bmi;

    printf("請輸入體重: ");
    scanf("%lf", &weight);
    printf("請輸入身高: ");
    scanf("%lf", &height);

    bmi = (weight) / (height * height);

    printf("\n您的 BMI 是: %.1f\n", bmi);

    if (bmi < 18.5)
        printf("體重過輕 (Underweight)\n");
    else if (bmi < 25)
        printf("正常 (Normal)\n");
    else if (bmi < 30)
        printf("過重 (Overweight)\n");
    else
        printf("肥胖 (Obese)\n");

    return 0;
}