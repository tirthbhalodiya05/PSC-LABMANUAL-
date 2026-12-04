//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main()
{
    int total_days, years, months, days, remaining_days;

    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 360;
    remaining_days = total_days % 360;
    months = remaining_days / 30;
    days = remaining_days % 30;

    printf("%d Years, %d Months, %d Days\n", years, months, days);

    return 0;
}
