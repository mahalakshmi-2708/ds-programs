#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

void push(int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = x;
    temp->next = top;
    top = temp;
}

int pop() {
    struct node *temp;
    int val;
    if (top == NULL) {
        printf("Stack underflow\n");
        return -1;
    }
    temp = top;
    val = temp->data;
    top = top->next;
    free(temp);
    return val;
}

void display() {
    struct node *p = top;
    if (p == NULL) {
        printf("Stack empty\n");
        return;
    }
    printf("Stack: ");
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        switch (ch) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            push(x);
            break;
        case 2:
            x = pop();
            if (x != -1) printf("Popped: %d\n", x);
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
