//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() 
{
    int n, i, pos, val;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n + 1]; // Extra space for the new element
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the index (0 to %d) where you want to insert: ", n);
    scanf("%d", &pos);
    printf("Enter the value to insert: ");
    scanf("%d", &val);

    if (pos < 0 || pos > n) {
        printf("Invalid index!\n");
    } else {
        // Shift elements to the right
        for (i = n; i > pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos] = val;
        n++;

        printf("Array after insertion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
