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
static inline s32 F80(u16 f) {
    return (f & 0x80) != 0;
}
static inline s32 F20(u16 f) {
    return (f & 0x20) != 0;
}
static inline s32 F400(u16 f) {
    return (f & 0x400) != 0;
}
static inline s32 Count(Self *self, Sub *r) {
    s32 c = 0;
    s32 j;
    Cell *e = self->e2;
    for (j = 0; j < self->n2; j++) {
        Sub *s = e[j].sub;
        if (s != r && F80(s->flags) == 1 && F20(s->flags) == 0) {
            c++;
        }
    }
    return c;
}
static inline s32 Count2(Cell *e, s32 n, Sub *r) {
    s32 c = 0;
    s32 j;
    for (j = 0; j < n; j++) {
        Sub *s = e[j].sub;
        if (s != r && F80(s->flags) == 1 && F20(s->flags) == 0) {
            c++;
        }
    }
    return c;
}
static inline s32 Count3(Cell *e, u8 n, Sub *r) {
    s32 c = 0;
    s32 j;
    for (j = 0; j < n; j++) {
        Sub *s = e[j].sub;
        if (s != r && F80(s->flags) == 1 && F20(s->flags) == 0) {
            c++;
        }
    }
    return c;
}
static inline s32 Ok(Sub *r) {
    s32 ok = 1;
    if (F80(r->flags) == 1) {
        ok = F400(r->flags);
    }
    return ok;
}
s32 func_ov002_020c9874(Self *self) {
    s32 ok;
    Cell *e;
    s32 c;
    s32 j;
    Sub *r;
    u8 n;
    e  = self->e2;
    r  = self->subs[self->cur - 1];
    ok = 1;
    if (r != 0) {
        if (F80(r->flags) == 1) {
            if (r->flags & 0x400) {
                ok = 1;
            } else {
                ok = 0;
            }
        }
        if (ok == 1) {
            n = self->n2;
            c = 0;
            for (j = 0; j < n; j++) {
                if (e[j].sub != r) {
                    if (F80(e[j].sub->flags) == 1 && F20(e[j].sub->flags) == 0) {
                        c++;
                    }
                }
            }
            if (c != 0) {
                ok = 0;
            }
        }
    }
    return ok;
}
