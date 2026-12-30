/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 addr;
    s32 size;
} Blk;

typedef struct {
    s32 f0;
    u32 addr;
    s32 f8;
} Ent;

typedef struct {
    u8 pad0[0x2C];
    s32 nents;
    Ent *ents;
    s32 cap;
    s32 count;
    Blk *blks;
} Heap;

Blk *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(Blk *);

static inline void Blk_assign(Blk *dd, Blk *ss) {
    dd->addr = ss->addr;
    dd->size = ss->size;
}

static inline void Blk_set(Blk *b, u32 addr, s32 size) {
    b->addr = addr;
    b->size = size;
}

void TextureMemory_QueuePaletteFree(Heap *h, u32 addr, s32 size) {
    Blk *nb;
    s32 i;
    s32 need;
    s32 idx;

    if (size & 0x1F) {
        size += 0x20 - (size & 0x1F);
    }
    if (size <= 0x20) {
        size = 0x20;
    }
    for (i = 0; i < h->nents; i++) {
        Ent *e = &h->ents[i];
        if (e->addr >= addr && e->addr < addr + size) {
            e->addr = 0xF0000000;
        }
    }
    need = h->count + 1;
    if (h->cap < need) {
        s32 newcap = h->cap + (h->cap >> 1);
        Blk *s;
        Blk *d;
        s32 n;
        s32 j;
        if (newcap <= need) {
            newcap = need;
        }
        nb = MSL_OperatorNewArray(newcap * 8);
        n  = h->count;
        d  = nb;
        s  = h->blks;
        for (j = 0; j < n; j++) {
            Blk_assign(d++, s++);
        }
        MSL_OperatorDeleteArray(h->blks);
        h->cap  = newcap;
        h->blks = nb;
    }
    idx      = h->count;
    h->count = idx + 1;
    Blk_set(&h->blks[idx], addr, size);
}
