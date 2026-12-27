/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Data {
    s32 w[6];
    u8 b[4];
} Data;

typedef struct Item {
    s32 a, b, c, d, e, f;
    u8 g;
    struct {
        u8 a, b;
    } hi;
    u8 j;
    u16 prev;
    u16 next;
    u8 used;
} Item;

typedef struct Pool {
    u8 unk_00[0x18];
    Item *items;
    s32 count;
} Pool;

static inline void Copy(Item *d, const Item *s) {
    d->a  = s->a;
    d->b  = s->b;
    d->c  = s->c;
    d->d  = s->d;
    d->e  = s->e;
    d->f  = s->f;
    d->g  = s->g;
    d->hi = s->hi;
    d->j  = s->j;
}

s32 func_0204f594(Pool *self, const Item *src) {
    s32 i;
    s32 count = self->count;

    for (i = 1; i < count; i++) {
        if (self->items[i].used == 0) {
            break;
        }
    }
    if (i == count) {
        return 0;
    }
    Copy(&self->items[i], src);
    self->items[i].used                   = 1;
    self->items[i].prev                   = 0;
    self->items[i].next                   = self->items[0].next;
    self->items[self->items[i].next].prev = i;
    self->items[0].next                   = i;
    return i;
}
