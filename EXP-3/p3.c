//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main()
{
    int marks;
    
    printf("Enter student marks: ");
    scanf("%d", &marks);
    
    if (marks > 80) {
        printf("Grade = A\n");
    } else if (marks >= 61 && marks <= 80) {
        printf("Grade = B\n");
    } else if (marks >= 51 && marks <= 60) {
        printf("Grade = C\n");
    } else if (marks >= 41 && marks <= 50) {
        printf("Grade = D\n");
    } else if (marks >= 35 && marks <= 40) {
        printf("Grade = E\n");
    } else {
        printf("Grade = F\n");
    }
    
    return 0;
}
