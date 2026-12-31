/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Node {
    void *vtbl;
    struct Node *prev;
    struct Node *next;
    s32 order;
} Node;

s32 func_01ff8720(Node *self) {
    if (self->order < 0) {
        return 0;
    }
    if (self->prev != 0) {
        self->prev->next = self->next;
    }
    if (self->next != 0) {
        self->next->prev = self->prev;
    }
    self->order = -1;
    self->prev = 0;
    self->next = 0;
    return 1;
}
