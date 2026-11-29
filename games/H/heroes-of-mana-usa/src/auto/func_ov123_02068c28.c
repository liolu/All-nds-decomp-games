/* compiler: 1.2/sp2p3 -flag no-opt_strength_reduction */
#include "m2c.h"

typedef struct Node {
    u8 used;
    u8 pad[3];
    u32 f4;
    struct Node *f8;
    struct Node *fc;
    u8 rest[0xd0 - 0x10];
} Node;

typedef struct Pool {
    u32 count;
    Node *tail;
    Node *head;
    Node nodes[1];
} Pool;

typedef struct Ctx {
    u8 pad[0x2270];
    Pool *pool;
    u32 size;
} Ctx;

Ctx *func_ov123_02067bac(void);

Node *func_ov123_02068c28(void) {
    Ctx *c  = func_ov123_02067bac();
    Pool *p = c->pool;
    Node *n = 0;
    u32 sz;
    u32 cap;
    u32 i;
    u8 *nodes;
    s32 off;
    if (p == 0) {
        return n;
    }
    sz = c->size;
    if (sz <= 0xc) {
        return n;
    }
    cap = (sz - 0xc) / 0xd0;
    if (cap == 0) {
        return n;
    }
    if (cap <= p->count) {
        return n;
    }
    for (i = 0; i < cap; i++) {
        n = &p->nodes[i];
        if (n->used == 0) {
            break;
        }
    }
    if (i >= cap) {
        return n;
    }
    n->used = 1;
    n->f4   = p->count;
    n->fc   = 0;
    n->f8   = p->head;
    p->head = n;
    if (n->f8 != 0) {
        n->f8->fc = n;
    } else {
        p->tail = n;
    }
    p->count++;
    return n;
}
