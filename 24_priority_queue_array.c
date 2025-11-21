#include <stdio.h>

#define MAX 100

int pq[MAX];
int n = 0;

void insert(int x) {
    int i = n - 1;
    while (i >= 0 && pq[i] < x) {
        pq[i+1] = pq[i];
        i--;
    }
    pq[i+1] = x;
    n++;
}

int delete_max() {
    if (n == 0) {
        printf("Priority queue empty\n");
        return -1;
    }
    return pq[0];
}

void display() {
    int i;
    if (n == 0) {
        printf("Empty\n");
        return;
    }
    printf("Priority queue: ");
    for (i = 0; i < n; i++) printf("%d ", pq[i]);
    printf("\n");
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Insert 2.DeleteMax 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        switch (ch) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insert(x);
            break;
        case 2:
            x = delete_max();
            if (x != -1) {
                printf("Max element: %d\n", x);
                // shift left
                int i;
                for (i = 1; i < n; i++) pq[i-1] = pq[i];
                n--;
            }
            break;
        case 3:
            display();
            break;
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
