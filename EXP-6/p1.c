//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() 
{
    int n, i, j, val, found = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to delete: ");
    scanf("%d", &val);

    // Search and delete the first occurrence
    for (i = 0; i < n; i++) {
        if (arr[i] == val) {
            found = 1;
            for (j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;
            break;
        }
    }

    if (!found) {
        printf("Element %d not found in the array.\n", val);
    } else {
        printf("Array after deletion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
