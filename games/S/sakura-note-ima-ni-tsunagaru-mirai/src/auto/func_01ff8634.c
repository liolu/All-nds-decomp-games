/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Node {
    void *vtbl;
    struct Node *prev;
    struct Node *next;
    s32 order;
} Node;

s32 func_01ff8634(Node *self) {
    if (self->next != 0) {
        self->next->prev = self->prev;
    }
    if (self->prev != 0) {
        self->prev->next = self->next;
    }
    return 1;
}
