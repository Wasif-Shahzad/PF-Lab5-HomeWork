/* Lab 5 - HomeWork - task5.c */
#include <stdio.h>

int main() {
    // TODO: implement task 5
    int hasPrerequisite, isCourseFull;
    printf("Enter 1 if you have completed the prerequisite course, otherwise enter 0: ");
    scanf("%d", &hasPrerequisite);
    printf("Enter 1 if the course is full, otherwise enter 0: ");
    scanf("%d", &isCourseFull);
    if(hasPrerequisite == 1) {
        if(isCourseFull == 0) {
            printf("Enrolled successfully.\n");
        } else {
            printf("Cannot enroll: Course is full.\n");
        }
    } else {
        if(isCourseFull == 0) {
            printf("Cannot enroll: prerequisite missing.\n");
        } else {
            printf("Cannot enroll: prerequisite missing and course is full.\n");
        }
    }
    return 0;
}
