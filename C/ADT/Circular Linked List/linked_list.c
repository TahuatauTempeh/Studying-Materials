#include <stdio.h>
#include <stdlib.h>

// the linked list structure
// the list is shaped like this 
// [pointer to previous node, value, pointer to the next node]
typedef struct Node {
    struct Node* prev_node;
    int value;
    struct Node* next_node;
} Node;

// functions

// createNode: a procedure that makes a new node
// inputs integer as the node value
// outputs a new node that is not connected to anything
void createNode(int input_value){
    // first, allocate the memory
    Node* new_node = (Node*)malloc(sizeof(Node));

    // then check if the memory allocation is successful
    // if not, then it'll return a NULL
    if (new_node == NULL)
    {
        return NULL;
    }

    // then after that, assign the input_value to the val.
    new_node->value = input_value;

}