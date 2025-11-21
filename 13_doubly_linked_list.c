#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node* insert_front(struct node *head, int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = x;
    temp->prev = NULL;
    temp->next = head;
    if (head != NULL) head->prev = temp;
    return temp;
}

struct node* insert_end(struct node *head, int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    struct node *p = head;
    temp->data = x;
    temp->next = NULL;
    temp->prev = NULL;
    if (head == NULL) return temp;
    while (p->next != NULL) p = p->next;
    p->next = temp;
    temp->prev = p;
    return head;
}

void display(struct node *head) {
    printf("List: ");
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct node *head = NULL;
    int ch, x;
    while (1) {
        printf("\n1.InsertFront 2.InsertEnd 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        switch (ch) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            head = insert_front(head, x);
            break;
        case 2:
            printf("Enter value: ");
            scanf("%d", &x);
            head = insert_end(head, x);
            break;
        case 3:
            display(head);
            break;
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
