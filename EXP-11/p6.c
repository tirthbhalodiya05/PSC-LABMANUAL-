//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Dynamic memory allocation for n students
    struct Student *ptr = (struct Student *)malloc(n * sizeof(struct Student));

    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", (ptr + i)->name);
        printf("ID: ");
        scanf("%d", &(ptr + i)->id);
        printf("Percentage: ");
        scanf("%f", &(ptr + i)->percentage);
    }

    struct Student *topper = ptr;
    for (i = 1; i < n; i++) {
        if ((ptr + i)->percentage > topper->percentage) {
            topper = (ptr + i);
        }
    }

    printf("\n--- Student with Highest Percentage ---\n");
    printf("Name: %s\n", topper->name);
    printf("ID: %d\n", topper->id);
    printf("Percentage: %.2f%%\n", topper->percentage);

    free(ptr);
    return 0;
}
