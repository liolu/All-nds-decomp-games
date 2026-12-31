/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Node {
    void *vtbl;
    struct Node *prev;
    struct Node *next;
    s32 order;
} Node;

s32 func_01ff86d4(Node *self, Node *node, s32 order) {
    if (node == 0) {
        return 0;
    }
    if (order < 0 || self->order >= 0) {
        return 0;
    }
    self->order = order;
    while (node->order < order) {
        if (node->next == 0) {
            self->next = 0;
            self->prev = node;
            node->next = self;
            return 1;
        }
        node = node->next;
    }
    self->next = node;
    self->prev = node->prev;
    self->next->prev = self;
    self->prev->next = self;
    return 1;
}
