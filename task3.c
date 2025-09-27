/* Lab 5 - HomeWork - task3.c */
#include <stdio.h>

int main() {
    // TODO: implement task 3
    float a, b, c;
    printf("Enter the value of a(coefficient of x^2): ");
    scanf("%f", &a);
    printf("Enter the value of b(coefficient of x): ");
    scanf("%f", &b);
    printf("Enter the value of c(constant term): ");
    scanf("%f", &c);
    float discriminant = b * b - 4 * a * c;
    if (discriminant > 0) {
        printf("The equation has two real roots\n");
    } else if(discriminant == 0) {
        printf("The equation has one real root\n");
    } else {
        printf("The equation has imaginary roots\n");
    }
    return 0;
}
