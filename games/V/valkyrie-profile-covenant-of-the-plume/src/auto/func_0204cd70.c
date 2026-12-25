/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    s32 unk_00;
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct List {
    s32 unk_00;
    Node head;
    s32 count;
} List;

void func_0204cd70(List *arg0, Node *arg1) {
    Node *next;
    Node *prev;

    if (arg1 == &arg0->head || arg1 == NULL) {
        return;
    }
    next       = arg1->next;
    prev       = arg1->prev;
    prev->next = next;
    next->prev = prev;
    arg1->prev = NULL;
    arg1->next = NULL;
    if (arg0->count > 0) {
        arg0->count--;
    }
}
