//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <string.h>

#define CURRENT_YEAR 2026
#define TOTAL_PERSONS 10

union AgeInfo {
    char dob[15];      // For child (age <= 18)
    int years;         // For adult (18 < age <= 60)
    char status[20];   // For aged person (age > 60)
};

struct Person {
    char name[50];
    int calculated_age;
    union AgeInfo info;
};

int main() {
    struct Person p[TOTAL_PERSONS];
    int dd, mm, yyyy;

    for (int i = 0; i < TOTAL_PERSONS; i++) {
        printf("\n--- Enter details for Person %d ---\n", i + 1);
        printf("Enter Name: ");
        scanf(" %[^\n]", p[i].name);

        printf("Enter Birth Date (dd mm yyyy): ");
        scanf("%d %d %d", &dd, &mm, &yyyy);

        p[i].calculated_age = CURRENT_YEAR - yyyy;

        if (p[i].calculated_age <= 18) {
            sprintf(p[i].info.dob, "%02d-%02d-%04d", dd, mm, yyyy);
        } else if (p[i].calculated_age <= 60) {
            p[i].info.years = p[i].calculated_age;
        } else {
            strcpy(p[i].info.status, "old person");
        }
    }

    printf("\n================ PERSON DETAILS ================\n");
    for (int i = 0; i < TOTAL_PERSONS; i++) {
        printf("Name: %-20s | ", p[i].name);
        
        if (p[i].calculated_age <= 18) {
            printf("DOB: %s\n", p[i].info.dob);
        } else if (p[i].calculated_age <= 60) {
            printf("Age: %d years\n", p[i].info.years);
        } else {
            printf("Category: %s\n", p[i].info.status);
        }
    }

    return 0;
}
