/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p[0x16c];
    u16 flags;
} Sub;
typedef struct {
    u8 p[0x10];
    Sub *sub;
    u8 q[0x6c];
} Cell;
typedef struct {
    u8 p[0x110];
    Sub *subs[1];
    u8 q[0x26d - 0x114];
    u8 n1;
    u8 n2;
    u8 r[2];
    u8 cur;
    u8 s[0x294 - 0x272];
    Cell e1[5];
    Cell e2[5];
} Self;
static inline s32 F80(Sub *s) {
    return (s->flags & 0x80) != 0;
}
static inline s32 F20(Sub *s) {
    return (s->flags & 0x20) != 0;
}
static inline s32 F400(Sub *s) {
    return (s->flags & 0x400) != 0;
}

s32 func_ov002_020c970c(Self *self, s32 mode, s32 side) {
    s32 n;
    s32 c = 0;
    s32 bits;
    Cell *e;
    s32 j;
    s32 want;
    if (side == 1) {
        n = self->n1;
        e = self->e1;
    } else {
        n = self->n2;
        e = self->e2;
    }
    want = mode == 1 ? 1 : 3;
    for (j = 0; j < n; j++) {
        bits = 0;
        if (F80(e[j].sub) == 1) {
            bits |= 1;
        }
        if (F20(e[j].sub) == 1) {
            bits |= 2;
        }
        if (bits == want) {
            c++;
        }
    }
    return c == n;
}
