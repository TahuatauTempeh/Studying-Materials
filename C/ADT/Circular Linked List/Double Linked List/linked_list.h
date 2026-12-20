#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include <stdbool.h>

// the linked list structure
// the list is shaped like this 
// [pointer to previous node, value, pointer to the next node]
typedef struct Node {
    struct Node* prev_node;
    int value;
    struct Node* next_node;
} Node;

#endif