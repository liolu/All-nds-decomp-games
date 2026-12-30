/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Ent {
    u32 a;
    u32 addr;
    u32 c;
} Ent;

typedef struct Blk {
    u32 addr;
    u32 size;
} Blk;

typedef struct Pool {
    u8 pad[0x10];
    s32 n;
    Ent *ents;
    s32 cap;
    s32 cnt;
    Blk *blks;
} Pool;

Blk *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(Blk *);

void TextureMemory_QueueImageFree(Pool *p, u32 addr, u32 size) {
    s32 i;
    Blk *nb;
    Blk *b;
    Blk *s;
    Blk *d;
    s32 cnt;
    s32 newcap;
    s32 j;

    if (size & 0x1F) {
        size += 0x20 - (size & 0x1F);
    }
    for (i = 0; i < p->n; i++) {
        if (p->ents[i].addr >= addr && p->ents[i].addr < addr + size) {
            p->ents[i].addr = 0xF0000000;
        }
    }
    if (p->cap < p->cnt + 1) {
        newcap = p->cap + (p->cap >> 1);
        if (newcap <= p->cnt + 1) {
            newcap = p->cnt + 1;
        }
        nb  = MSL_OperatorNewArray(newcap * 8);
        cnt = p->cnt;
        d   = nb;
        s   = p->blks;
        for (j = 0; j < cnt; j++) {
            Blk *ss  = s++;
            Blk *dd  = d++;
            dd->addr = ss->addr;
            dd->size = ss->size;
        }
        MSL_OperatorDeleteArray(p->blks);
        p->cap  = newcap;
        p->blks = nb;
    }
    b       = &p->blks[p->cnt++];
    b->addr = addr;
    b->size = size;
}
