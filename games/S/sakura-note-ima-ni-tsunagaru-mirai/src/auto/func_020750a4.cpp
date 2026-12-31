/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 pad0;
    u16 x;
    u16 y;
    u8 rest[0x10];
} Entry;

struct Menu {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 Valid(s32 i);
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual s32 Count(s32 page);
    virtual s32 Start(s32 page);
    char pad004[0x2f0 - 4];
    Entry *table;
};

static inline s32 Abs(s32 v) { return v < 0 ? -v : v; }

extern "C" {
s32 func_020750a4(Menu *self, s32 index, s32 page) {
    s32 dist;
    s32 d;
    s32 x;
    s32 off;
    s32 end;
    s32 i;
    s32 y;
    s32 best;
    Entry *e = &self->table[index];
    x = e->x;
    y = e->y;
    i = self->Start(page);
    end = i + self->Count(page);
    best = i;

    for (; i < end; i++, best = i) {
        if (self->Valid(i) == 1) {
            break;
        }
    }
    dist = 999;
    if (best < end) {
        off = i * sizeof(Entry);
        do {
            Entry *t = (Entry *) ((u8 *) self->table + off);
            d = Abs(x - t->x) + Abs(y - t->y);
            if (d < dist && self->Valid(i) == 1) {
                dist = d;
                best = i;
            }
            off += sizeof(Entry); i++;
        } while (i < end);
    }
    return best;
}
}
