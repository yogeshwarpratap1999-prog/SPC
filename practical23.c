#include <stdio.h>

int main() {
    int arr[] = {2, 4, 3, 2, 7, 8, 4, 3, 5, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int visited[100] = {0}; 

    printf("Original Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\nDuplicate elements in the array are: ");

    for (int i = 0; i < size; i++) {
        if (visited[i] == 1) continue;
        
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        
        if (count > 1) {
            printf("%d (occurs %d times) ", arr[i], count);
        }
    }
    printf("\n");
    return 0;
}
