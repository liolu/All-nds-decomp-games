#include "m2c.h"
struct S {
    s32 a, b;
    u32 c, d, e, f, g, h;
    u16 i;
    u16 pad;
    s32 j, k, l, m, n, o, p, q, r, t;
};
extern "C" u8 data_0219a664[], data_0219a364[], data_0219abc8[], data_0219ab88[], data_0219a728[];
extern "C" S data_02180f8c;
static inline u32 count() {
    return (((u32) (data_0219a664 - data_0219a364) >> 5) + 1);
}
static inline u32 size1() {
    return data_0219abc8 - (data_0219a728 + 0x460);
}
static inline u32 size2() {
    return data_0219ab88 - data_0219a728;
}
#pragma define_section initc ".init" abs32 RX
extern "C" __declspec(initc) void __sinit_0214f3e4(void) {
    S *s   = &data_02180f8c;
    u32 n  = count();
    u32 d  = size1();
    u32 sz = size2();
    s->d   = d;
    s->e   = n;
    s->f   = s->e + 0x300;
    u32 g  = sz >> 5;
    s->g   = g;
    s->h   = g + 0x30;
    s->i   = s->h & 0x3FF;
    s->j   = 0;
    s->k   = 1;
    s->l   = 0;
    s->m   = 3;
    s->n   = 4;
    s->o   = 0;
    s->p   = 1;
    s->q   = 2;
    s->r   = 3;
    s->c   = sz;
    s->t   = 4;
}
