#include <stdio.h>

void print_sorted(int arr[], int size) {
    int visited[size];
    // Initialize visited array to 0 (false)
    for (int i = 0; i < size; i++) {
        visited[i] = 0;
    }

    // Outer loop to print size number of elements
    for (int count = 0; count < size; count++) {
        int min_idx = -1;

        // Find the smallest element that hasn't been visited yet
        for (int i = 0; i < size; i++) {
            if (!visited[i]) {
                if (min_idx == -1 || arr[i] < arr[min_idx])
                    min_idx = i;
            }
        }

        // Print the smallest found and mark it visited
        if (min_idx != -1) {
            printf("%d ", arr[min_idx]);
            visited[min_idx] = 1;
        }
    }
}

int main() {
    int size = 0;
    printf("Enter the array size: ");
    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[size];
    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sorted output: ");
    print_sorted(arr, size);
    printf("\n");

    return 0;
}