#include "m2c.h"
typedef struct {
    s32 size;
    u16 n;
    u16 pad;
} T;
typedef struct N {
    struct N *next;
    s32 cur;
    s32 size;
    u16 a, b;
    s32 base;
    u16 idx;
} N;
extern T data_02160694[];
extern struct {
    u8 pad[0x100];
    N *head;
} data_022c538c;
s32 func_020c8b28(s32);
void func_0212f9f0(N *n, s16 i) {
    T *t = &data_02160694[i];
    u16 v;
    s32 s;
    v       = t->n;
    n->idx  = i;
    s       = t->size;
    n->b    = v;
    n->a    = v;
    n->size = s;
    n->base = n->cur   = func_020c8b28(v);
    n->next            = data_022c538c.head;
    data_022c538c.head = n;
}
