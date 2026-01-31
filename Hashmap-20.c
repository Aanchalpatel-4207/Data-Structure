#include <stdio.h>
#include <stdlib.h>

#define SIZE 10   


typedef struct {
    int key;
    int value;
    int isOccupied; 
} HashNode;

HashNode hashTable[SIZE];


int hashFunction(int key) {
    return key % SIZE;
}


void insert(int key, int value) {
    int index = hashFunction(key);

    int start = index;
    while (hashTable[index].isOccupied == 1) {
        if (hashTable[index].key == key) {
            printf("Key %d already exists. Updating value.\n", key);
            hashTable[index].value = value;
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash table is full!\n");
            return;
        }
    }

    hashTable[index].key = key;
    hashTable[index].value = value;
    hashTable[index].isOccupied = 1;
    printf("Inserted (%d -> %d)\n", key, value);
}


int search(int key) {
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index].isOccupied != 0) {
        if (hashTable[index].key == key) {
            return hashTable[index].value;
        }
        index = (index + 1) % SIZE;
        if (index == start) break; 
    }
    return -1; 
}


void delete(int key) {
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index].isOccupied != 0) {
        if (hashTable[index].key == key) {
            hashTable[index].isOccupied = 0; 
            printf("Deleted key %d\n", key);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start) break;
    }
    printf("Key %d not found!\n", key);
}


void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i].isOccupied)
            printf("[%d] -> (Key:%d, Value:%d)\n", i, hashTable[i].key, hashTable[i].value);
        else
            printf("[%d] -> Empty\n", i);
    }
}

int main() {
   
    for (int i = 0; i < SIZE; i++) {
        hashTable[i].isOccupied = 0;
    }

    insert(1, 10);
    insert(11, 20);  
    insert(21, 30);  
    insert(2, 40);

    display();

    int val = search(11);
    if (val != -1)
        printf("Found value for key 11: %d\n", val);
    else
        printf("Key not found!\n");

    delete(11);
    display();

    return 0;
}
