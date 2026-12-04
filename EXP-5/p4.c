//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() 
{
    int n, i, minIdx = 0, maxIdx = 0, temp;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find indices of minimum and maximum elements
    for (i = 1; i < n; i++) {
        if (arr[i] < arr[minIdx]) {
            minIdx = i;
        }
        if (arr[i] > arr[maxIdx]) {
            maxIdx = i;
        }
    }

    printf("Minimum: %d\nMaximum: %d\n", arr[minIdx], arr[maxIdx]);

    // Swap minimum and maximum elements
    temp = arr[minIdx];
    arr[minIdx] = arr[maxIdx];
    arr[maxIdx] = temp;

    printf("Array after swapping min and max:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
