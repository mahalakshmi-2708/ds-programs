#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = 0, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue overflow\n");
        return;
    }
    queue[++rear] = x;
}

int dequeue() {
    if (front > rear) {
        printf("Queue underflow\n");
        return -1;
    }
    return queue[front++];
}

void display() {
    int i;
    if (front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    for (i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    int choice, val;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit: ");
        scanf("%d", &choice);
        if (choice == 4) break;
        switch (choice) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &val);
            enqueue(val);
            break;
        case 2:
            val = dequeue();
            if (val != -1) printf("Dequeued: %d\n", val);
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
