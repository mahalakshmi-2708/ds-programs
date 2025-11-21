#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* insert_end(struct node *last, int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = x;
    if (last == NULL) {
        temp->next = temp;
        return temp;
    }
    temp->next = last->next;
    last->next = temp;
    return temp;
}

void display(struct node *last) {
    struct node *p;
    if (last == NULL) {
        printf("List empty\n");
        return;
    }
    p = last->next;
    printf("List: ");
    do {
        printf("%d ", p->data);
        p = p->next;
    } while (p != last->next);
    printf("\n");
}

int main() {
    struct node *last = NULL;
    int ch, x;
    while (1) {
        printf("\n1.InsertEnd 2.Display 3.Exit: ");
        scanf("%d", &ch);
        if (ch == 3) break;
        switch (ch) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            last = insert_end(last, x);
            break;
        case 2:
            display(last);
            break;
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
