//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int n, num, i, sum = 0, count = 0;
    float average;

    // 1. Open file in write mode
    fp = fopen("numbers.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    // Get integers from user and write to file
    printf("How many integers do you want to enter? ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d ", num); // Write integer followed by a space
    }
    fclose(fp); // Close file after writing

    // 2. Reopen file in read mode
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    // Read integers back and calculate sum
    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp); // Close file after reading

    // Calculate and display average
    if (count > 0) {
        average = (float)sum / count;
        printf("\nSum = %d\n", sum);
        printf("Average = %.2f\n", average);
    } else {
        printf("\nNo numbers found in the file.\n");
    }

    return 0;
}
