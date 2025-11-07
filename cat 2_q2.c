#include <stdio.h>

int main() {
    float hours, rate, gross_pay, tax, net_pay;
    
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &rate);
    
    if (hours <= 40)
        gross_pay = hours * rate;
    else
        gross_pay = (40 * rate) + ((hours - 40) * rate * 1.5);
    
    if (gross_pay <= 600)
        tax = 0.15 * gross_pay;
    else
        tax = (0.15 * 600) + (0.20 * (gross_pay - 600));
    
    net_pay = gross_pay - tax;
    
    printf("Gross Pay = %.2f\n", gross_pay);
    printf("Tax = %.2f\n", tax);
    printf("Net Pay = %.2f\n", net_pay);
    
    return 0;
}