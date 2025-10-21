#include <stdio.h>

int main(void) {
    double totalMiles, costPerGallon, milesPerGallon;
    double parkingFees, tolls;
    double dailyCost;

    printf("請輸入每天行駛的總里程: ");
    scanf("%lf", &totalMiles);
    printf("請輸入每加侖油的價格: ");
    scanf("%lf", &costPerGallon);
    printf("請輸入每加侖可行駛的英里數: ");
    scanf("%lf", &milesPerGallon);
    printf("請輸入每天停車費: ");
    scanf("%lf", &parkingFees);
    printf("請輸入每天過路費: ");
    scanf("%lf", &tolls);

    dailyCost = (totalMiles / milesPerGallon) * costPerGallon + parkingFees + tolls;

    printf("\n您每天的開車總花費為: $%.2f\n", dailyCost);

    return 0;
}