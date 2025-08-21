#include <stdio.h>

int main() {
    int n, pos = -1, x;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(int i=0; i<n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to delete: ");
    scanf("%d", &x);

    // Search
    for(int i=0; i<n; i++) {
        if(arr[i] == x) {
            pos = i;
            break;
        }
    }

    if(pos == -1) {
        printf("Element not found!\n");
    } else {
        for(int i=pos; i<n-1; i++) {
            arr[i] = arr[i+1];
        }
        n--; // reduce size
        printf("Array after deletion:\n");
        for(int i=0; i<n; i++)
            printf("%d ", arr[i]);
        printf("\n");
    }

    return 0;
}
