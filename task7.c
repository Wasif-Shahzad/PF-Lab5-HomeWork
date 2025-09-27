/* Lab 5 - HomeWork - task7.c */
#include <stdio.h>
#include <stdbool.h>

int main() {
    // TODO: implement task 7
    int n;
    printf("Enter the integer: ");
    scanf("%d", &n);
    bool READ = n & 1;
    bool WRITE = n & 2;
    bool EXECUTE = n & 4;
    if(EXECUTE) {
        printf("Acess granted: full control\n");
    } else {
        if(READ && WRITE) {
            printf("Acess granted: read and write\n");
        } else if(READ) {
            printf("Acess granted: read-only\n");
        } else {
            printf("Acess denied\n");
        }
    }
    return 0;
}
