/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Node {
    void *vtbl;
    struct Node *prev;
    struct Node *next;
    s32 order;
} Node;

s32 func_01ff8634(Node *self);

s32 func_01ff864c(Node *self, s32 order) {
    Node *node;

    if (order < 0) {
        return 0;
    }
    if (order == self->order) {
        return 1;
    }
    if (order < self->order) {
        node = self->prev;
        while (node->order >= order) {
            node = node->prev;
        }
        func_01ff8634(self);
        self->next = node->next;
        self->prev = node;
    } else {
        node = self->next;
        if (node == 0) {
            return 1;
        }
        while (node->order < order) {
            if (node->next == 0) {
                func_01ff8634(self);
                self->next = 0;
                self->prev = node;
                node->next = self;
                return 1;
            }
            node = node->next;
        }
        func_01ff8634(self);
        self->next = node;
        self->prev = node->prev;
    }
    self->order = order;
    if (self->next != 0) {
        self->next->prev = self;
    }
    self->prev->next = self;
    return 1;
}
