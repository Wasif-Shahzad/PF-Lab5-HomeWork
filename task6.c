/* Lab 5 - HomeWork - task6.c */
#include <stdio.h>

int main() {
    // TODO: implement task 6
    char room, action;
    printf("Enter room (K for Kitchen, L for living room): ");
    scanf(" %c", &room);
    printf("Enter 'L' for lights or 'T' for thermostat: ");
    scanf(" %c", &action);
    switch(room) {
        case 'K':
            switch(action) {
                case 'L':
                    printf("Turning on bright task lighting\n");
                    break;
                case 'T':
                    printf("Setting kitchen temperature\n");
                    break;
                default:
                    printf("Invalid action\n");
                    break;
            }
            break;
        case 'L':
            switch(action) {
                case 'L':
                    printf("Adjusting ambient lighting\n");
                    break;
                case 'T':
                    printf("Setting living room temperature\n");
                    break;
                default:
                    printf("Invalid action\n");
                    break;
            }
            break;
        default:
            printf("Invalid room\n");
            break;
    }
    return 0;
}
