#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "singular_list.h"

/* ---------- CREATE ---------- */

// Node* createNode(int input_value) -> Node*
// └── allocates a new node with the given value, next_node is NULL
// └── returns NULL if malloc fails
Node* createNode(int input_value){
    // allocate the memory for the node
    // i honestly just knew that you can do this lol
    Node* new_node = malloc(sizeof(*new_node));

    // check if the allocation works
    if (new_node == NULL) {
        return NULL;
    }

    // if it passes, assign the values to the node
    new_node->value = input_value;
    
    // since it only makes a new node, it is not yet connected
    new_node->next_node = NULL;

    // return the new_node
    return new_node;
}


/* ---------- ADD ---------- */

// void addFront(Node** head, int input_value)
// └── inserts a new node at the very beginning, head must be updated
void addFront(Node** head, int input_value){
    // make a new node for that data value
    Node* new_node = createNode(input_value);

    // check if it's not null
    if (new_node != NULL) {
        // update the position, first assign the next_node to head 
        // then change head to the newest node that is at the front
        new_node->next_node = *head;
        *head = new_node;
    }
}

// void addEnd(Node** head, int input_value)
// └── inserts a new node at the tail, walks the list to find the last node
// └── careful: the list might be empty
void addEnd(Node** head, int input_value){
    // make a new node for that data value
    Node* new_node = createNode(input_value);

    // check if it's not null
    if (new_node != NULL) {

        // check if the current list is empty
        if (*head == NULL) {
            // if it is, then the update the curren head into the new_node
            *head = new_node;
            
            // return here is used to break the if so that it ends
            return;
        }

        // add a helper traverser
        Node* current_position = *head;

        // while do until the current_position = NULL
        while (current_position->next_node != NULL) {
            // so if the next next node is not NULL, then the next pointer moves to the next node
            current_position = current_position->next_node;
        }

        // connect the empty position with the node that will be added
        current_position->next_node = new_node;
    }
}

// int addAt(Node** head, int index, int input_value) -> 1 on success, 0 on fail
// └── inserts a new node at the given index (0 = front)
// └── fails if the index is bigger than the list length
int addAt(Node** head, int index, int input_value);

// void addSortedAsc(Node** head, int input_value)
// └── inserts the value so an ascending list stays ascending
void addSortedAsc(Node** head, int input_value);

// void addSortedDesc(Node** head, int input_value)
// └── inserts the value so a descending list stays descending
void addSortedDesc(Node** head, int input_value);


/* ---------- REMOVE ---------- */

// void removeFront(Node** head)
// └── removes the first node and frees it, head moves to the next node
void removeFront(Node** head);

// void removeEnd(Node** head)
// └── removes the last node and frees it
// └── careful: empty list and single-node list are special cases
void removeEnd(Node** head);

// int removeAt(Node** head, int index) -> 1 on success, 0 on fail
// └── removes the node at the given index
int removeAt(Node** head, int index);

// int removeValue(Node** head, int target_value) -> 1 if removed, 0 if not found
// └── removes the first node that matches the value
int removeValue(Node** head, int target_value);

// int removeAllValue(Node** head, int target_value) -> number of nodes removed
// └── removes every node that matches the value, not just the first
int removeAllValue(Node** head, int target_value);


/* ---------- SEARCH / INSPECT ---------- */

// int isEmpty(Node* head) -> 1 if empty, 0 if not
// └── checks whether the list has no nodes
int isEmpty(Node* head);

// int getLength(Node* head) -> number of nodes
// └── counts the nodes by walking the list
int getLength(Node* head);

// Node* find(Node* head, int target_value) -> Node* or NULL
// └── returns the first node holding the value, NULL if not found
Node* find(Node* head, int target_value);

// int indexOf(Node* head, int target_value) -> index or -1
// └── returns the position of the first match, -1 if not found
int indexOf(Node* head, int target_value);

// Node* getAt(Node* head, int index) -> Node* or NULL
// └── returns the node at the given index, NULL if out of range
Node* getAt(Node* head, int index);

// Node* getLast(Node* head) -> Node* or NULL
// └── returns the tail node, NULL if the list is empty
Node* getLast(Node* head);

// int countValue(Node* head, int target_value) -> number of matches
// └── counts how many nodes hold the value
int countValue(Node* head, int target_value);

// int getMax(Node* head) / int getMin(Node* head)
// └── returns the largest / smallest value in the list
// └── think about what to do when the list is empty
int getMax(Node* head);
int getMin(Node* head);

// void printList(Node* head)
// └── prints the list like: 1 -> 2 -> 3 -> NULL
void printList(Node* head){
    // make a pointer that moves to the end
    Node* pointer = head;

    printf("[");

    // do the traversal
    while (pointer != NULL) {
        printf("%d", pointer->value);

        if (pointer->next_node != NULL) {
            printf(", ");
        }

        // go to the next node
        pointer = pointer->next_node;
    }

    printf("]\n");
}


/* ---------- UPDATE ---------- */

// int updateAt(Node* head, int index, int new_value) -> 1 on success, 0 on fail
// └── overwrites the value at the given index
int updateAt(Node* head, int index, int new_value);


/* ---------- ALGORITHMS ---------- */

// void reverseList(Node** head)
// └── reverses the list in place by flipping every next_node pointer
// └── needs three pointers: previous, current, next
void reverseList(Node** head);

// Node* findMiddle(Node* head) -> Node*
// └── returns the middle node using the slow/fast pointer trick
Node* findMiddle(Node* head);

// void removeDuplicates(Node** head)
// └── removes repeated values so each value appears once
void removeDuplicates(Node** head);

// int hasCycle(Node* head) -> 1 if there is a loop, 0 if not
// └── detects a loop with Floyd's algorithm (slow/fast pointers)
int hasCycle(Node* head);

// Node* copyList(Node* head) -> new head
// └── makes a full independent copy, new nodes not shared pointers
Node* copyList(Node* head);

// void sortAsc(Node** head)
// └── sorts the list in place from low to high (1 -> 2 -> 3)
// └── hint: rearrange the next_node pointers instead of just swapping values
// └── try bubble sort or insertion sort first, then merge sort as a challenge
void sortAsc(Node** head);

// void sortDesc(Node** head)
// └── sorts the list in place from high to low (3 -> 2 -> 1)
// └── same idea as sortAsc, only the comparison flips
void sortDesc(Node** head);


/* ---------- CLEANUP ---------- */

// void freeList(Node** head)
// └── frees every node and sets head to NULL so nothing leaks
void freeList(Node** head);
