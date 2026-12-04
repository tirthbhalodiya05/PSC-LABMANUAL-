//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks[3];
    float total;
};

int main() {
    struct Student s[10];
    int i, j, max_index = 0;

    // Input details for 10 students
    for (i = 0; i < 10; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Student ID: ");
        scanf("%d", &s[i].id);
        printf("Student Name: ");
        scanf(" %[^\n]s", s[i].name); // Reads full name with spaces

        s[i].total = 0;
        for (j = 0; j < 3; j++) {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        // Track student with the highest total
        if (s[i].total > s[max_index].total) {
            max_index = i;
        }
    }

    // Display Result Table
    printf("\n--- STUDENT RESULT TABLE ---\n");
    printf("ID\tName\t\tSub1\tSub2\tSub3\tTotal\n");
    printf("------------------------------------------------------\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%-15s\t%.2f\t%.2f\t%.2f\t%.2f\n",
               s[i].id, s[i].name, s[i].marks[0], s[i].marks[1], s[i].marks[2], s[i].total);
    }

    // Display Topper Details
    printf("\n--- STUDENT WITH HIGHEST TOTAL ---\n");
    printf("ID: %d\nName: %s\nTotal Marks: %.2f\n",
           s[max_index].id, s[max_index].name, s[max_index].total);

    return 0;
}
