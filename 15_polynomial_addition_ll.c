#include <stdio.h>
#include <stdlib.h>

struct node {
    int coeff;
    int pow;
    struct node *next;
};

struct node* insert(struct node *head, int c, int p) {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->coeff = c;
    temp->pow = p;
    temp->next = NULL;
    if (head == NULL) return temp;
    struct node *cur = head;
    while (cur->next != NULL) cur = cur->next;
    cur->next = temp;
    return head;
}

struct node* add(struct node *p1, struct node *p2) {
    struct node *res = NULL;
    while (p1 && p2) {
        if (p1->pow == p2->pow) {
            res = insert(res, p1->coeff + p2->coeff, p1->pow);
            p1 = p1->next; p2 = p2->next;
        } else if (p1->pow > p2->pow) {
            res = insert(res, p1->coeff, p1->pow);
            p1 = p1->next;
        } else {
            res = insert(res, p2->coeff, p2->pow);
            p2 = p2->next;
        }
    }
    while (p1) { res = insert(res, p1->coeff, p1->pow); p1 = p1->next; }
    while (p2) { res = insert(res, p2->coeff, p2->pow); p2 = p2->next; }
    return res;
}

void display(struct node *p) {
    while (p) {
        printf("%dx^%d", p->coeff, p->pow);
        p = p->next;
        if (p) printf(" + ");
    }
    printf("\n");
}

int main() {
    struct node *p1 = NULL, *p2 = NULL, *sum = NULL;
    int n1, n2, i, c, p;
    printf("Enter number of terms in polynomial 1: ");
    scanf("%d", &n1);
    for (i = 0; i < n1; i++) {
        printf("Coeff and power: ");
        scanf("%d%d", &c, &p);
        p1 = insert(p1, c, p);
    }
    printf("Enter number of terms in polynomial 2: ");
    scanf("%d", &n2);
    for (i = 0; i < n2; i++) {
        printf("Coeff and power: ");
        scanf("%d%d", &c, &p);
        p2 = insert(p2, c, p);
    }
    printf("P1 = "); display(p1);
    printf("P2 = "); display(p2);
    sum = add(p1, p2);
    printf("Sum = "); display(sum);
    return 0;
}
