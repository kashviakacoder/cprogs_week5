#include <stdio.h>

int main() {
    int n;
    char choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(int i=0; i<n; i++)
        scanf("%d", &arr[i]);

    printf("Enter choice (a = ascending, d = descending): ");
    scanf(" %c", &choice);

    // Bubble sort
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            int swap = 0;
            switch(choice) {
                case 'a':
                    if(arr[j] > arr[j+1]) {
                        swap = 1;
                    }
                    break;
                case 'd':
                    if(arr[j] < arr[j+1]) {
                        swap = 1;
                    }
                    break;
                default:
                    printf("Invalid choice!\n");
                    return 0;
            }
            if(swap) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Sorted Array:\n");
    for(int i=0; i<n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}

