#include <stdio.h>

int main() {
    int arr[100], n, i, j, visited[100] = {0};

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate Elements:\n");

    for(i = 0; i < n; i++) {
        if(visited[i])
            continue;

        int count = 1;
        printf("Element %d found at index: %d", arr[i], i);

        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
                printf(", %d", j);
            }
        }

        if(count > 1)
            printf("  --> Count = %d", count);

        printf("\n");
    }

    return 0;
}