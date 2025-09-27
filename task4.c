/* Lab 5 - HomeWork - task4.c */
#include <stdio.h>
#include <string.h>

int main() {
    // TODO: implement task 4
    char correctUsername[50] = "admin";
    char correctPassword[50] = "password123";
    char inputUsername[50];
    char inputPassword[50];
    printf("Enter username: ");
    scanf("%s", inputUsername);
    printf("Enter password: ");
    scanf("%s", inputPassword);
    if(strcmp(inputUsername, correctUsername) == 0) {
        if(strcmp(inputPassword, correctPassword) == 0) {
            printf("Logged in succesfully.\n");
        } else {
            printf("Incorrect password.\n");
        }
    } else {
        printf("Username not found.\n");
    }
    return 0;
}
