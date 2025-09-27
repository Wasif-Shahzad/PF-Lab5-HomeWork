/* Lab 5 - HomeWork - task1.c */
#include <stdio.h>

int main() {
    // TODO: implement task 1
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if(age <= 5) {
        printf("Free\n");
    } else if(age >= 65) {
        printf("Discount\n");
    } else {
        printf("Standard\n");
    }
    return 0;
}
