#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* insert_front(struct node *head, int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = x;
    temp->next = head;
    return temp;
}

struct node* insert_end(struct node *head, int x) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    struct node *p;
    temp->data = x;
    temp->next = NULL;
    if (head == NULL) return temp;
    p = head;
    while (p->next != NULL) p = p->next;
    p->next = temp;
    return head;
}

struct node* delete_front(struct node *head) {
    struct node *temp;
    if (head == NULL) {
        printf("List empty\n");
        return head;
    }
    temp = head;
    head = head->next;
    free(temp);
    return head;
}

void display(struct node *head) {
    if (head == NULL) {
        printf("List empty\n");
        return;
    }
    printf("List: ");
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct node *head = NULL;
    int choice, x;
    while (1) {
        printf("\n1.InsertFront 2.InsertEnd 3.DeleteFront 4.Display 5.Exit: ");
        scanf("%d", &choice);
        if (choice == 5) break;
        switch (choice) {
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
            head = delete_front(head);
            break;
        case 4:
            display(head);
            break;
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
