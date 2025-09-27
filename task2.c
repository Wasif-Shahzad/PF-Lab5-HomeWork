/* Lab 5 - HomeWork - task2.c */
#include <stdio.h>

int main() {
    // TODO: implement task 2
    int powerOn;
    printf("Enter the power state (1 for ON, 0 for OFF): ");
    scanf("%d", &powerOn);
    if(powerOn == 1) {
        char lightColor;
        printf("Enter the light color (R/Y/G): ");
        scanf(" %c", &lightColor);
        if(lightColor == 'R' || lightColor == 'r') {
            printf("Stop\n");
        } else if(lightColor == 'Y' || lightColor == 'y') {
            printf("Caution\n");
        } else if(lightColor == 'G' || lightColor == 'g') {
            printf("Go\n");
        } else {
            printf("Invalid color\n");
        }
    } else {
        printf("Signal off\n");
    }
    return 0;
}
