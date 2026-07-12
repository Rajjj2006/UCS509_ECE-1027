#include <stdio.h>

int main() {
    int arr[10][10], row, col;
    int i, j, k, l;
    int visited[10][10] = {0};

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    printf("Enter the elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nDuplicate Elements:\n");

    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {

            if(visited[i][j])
                continue;

            int count = 1;
            printf("Element %d found at index: (%d,%d)", arr[i][j], i, j);

            for(k = i; k < row; k++) {
                for(l = (k == i) ? j + 1 : 0; l < col; l++) {
                    if(arr[i][j] == arr[k][l]) {
                        count++;
                        visited[k][l] = 1;
                        printf(", (%d,%d)", k, l);
                    }
                }
            }

            if(count > 1)
                printf(" --> Count = %d", count);

            printf("\n");
        }
    }

    return 0;
}