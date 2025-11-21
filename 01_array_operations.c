#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX], n, i, pos, val, choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 4) break;
        switch (choice) {
        case 1:
            printf("Enter position (0-%d) and value: ", n);
            scanf("%d%d", &pos, &val);
            if (pos < 0 || pos > n || n == MAX) {
                printf("Invalid insert.\n");
                break;
            }
            for (i = n; i > pos; i--)
                arr[i] = arr[i-1];
            arr[pos] = val;
            n++;
            break;
        case 2:
            printf("Enter position (0-%d) to delete: ", n-1);
            scanf("%d", &pos);
            if (pos < 0 || pos >= n) {
                printf("Invalid delete.\n");
                break;
            }
            for (i = pos; i < n-1; i++)
                arr[i] = arr[i+1];
            n--;
            break;
        case 3:
            printf("Array: ");
            for (i = 0; i < n; i++) printf("%d ", arr[i]);
            printf("\n");
            break;
        default:
            printf("Invalid choice.\n");
        }
    }
    return 0;
}
