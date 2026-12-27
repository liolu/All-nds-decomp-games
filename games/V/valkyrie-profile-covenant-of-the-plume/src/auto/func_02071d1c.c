/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0x1C];
    u8 tag[4];
    u8 pad_20[0x14];
    s32 next;
} Node;

typedef struct {
    u8 pad_00[0x24];
    s32 first;
} Base;

typedef struct {
    u8 pad_00[0x20];
    Base *base;
    Node *node;
    s32 index;
    u8 pad_2C[5];
    u8 same;
} Self;

static inline Node *Next(Base *base, s32 ofs) {
    return (Node *) ((u8 *) base + ofs);
}

void func_02071d1c(Self *self, s32 index) {
    s32 n;
    Node *node;
    s32 i;
    u8 tag;
    node = Next(self->base, self->base->first);
    n    = index;
    while (n-- != 0 && node->next != 0) {
        node = Next(self->base, node->next);
        if (node == NULL) {
            return;
        }
    }
    self->node = node;
    self->same = 1;
    tag        = node->tag[0];
    for (i = 1; i < 4; i++) {
        if (tag != node->tag[i]) {
            self->same = 0;
            break;
        }
    }
    self->index = index;
}
