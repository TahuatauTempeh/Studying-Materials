#include <stdio.h>
#include <stdlib.h>
#include "linked_list.h"

// functions

// createNode: a function that makes a new node
// inputs integer as the node value
// outputs a new node that is not connected to anything
Node* createNode(int input_value){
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
    // since it's a new node, set the prev_node and next_node to NULL since it's not yet connected
    new_node->prev_node = NULL;
    new_node->next_node = NULL;

    // then returns the new node
    return new_node;
}

// insertEnd()
