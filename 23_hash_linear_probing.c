#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void init() {
    int i;
    for (i = 0; i < SIZE; i++) hashTable[i] = -1;
}

int hash(int key) {
    return key % SIZE;
}

void insert(int key) {
    int index = hash(key);
    int i = 0;
    while (hashTable[(index + i) % SIZE] != -1 && i < SIZE) i++;
    if (i == SIZE) {
        printf("Hash table full\n");
        return;
    }
    hashTable[(index + i) % SIZE] = key;
}

int search(int key) {
    int index = hash(key);
    int i = 0;
    while (hashTable[(index + i) % SIZE] != -1 && i < SIZE) {
        if (hashTable[(index + i) % SIZE] == key) return (index + i) % SIZE;
        i++;
    }
    return -1;
}

void display() {
    int i;
    printf("Hash table:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%d: %d\n", i, hashTable[i]);
    }
}

int main() {
    int ch, key, pos;
    init();
    while (1) {
        printf("\n1.Insert 2.Search 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        switch (ch) {
        case 1:
            printf("Enter key: ");
            scanf("%d", &key);
            insert(key);
            break;
        case 2:
            printf("Enter key: ");
            scanf("%d", &key);
            pos = search(key);
            if (pos == -1) printf("Not found\n");
            else printf("Found at index %d\n", pos);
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
