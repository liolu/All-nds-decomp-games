#include "m2c.h"
struct S;
struct S {
    u8 p0[0xC];
    u8 q[0x10];
    volatile s32 flags;
    u8 p1[0x30];
    s32 (*fn)(struct S *, s32, s32, s32);
};
struct A {
    struct S *s;
    s32 pos;
};
extern void func_0213881c(void *);
extern s32 func_02139834(void);
extern void func_02139848(s32);
static inline int busy(struct S *s) {
    return (s->flags & 0x200) ? 1 : 0;
}
void func_0213ba08(struct A *a, s32 b, s32 n) {
    struct S *s = a->s;
    s32 r;
    s->flags |= 0x200;
    switch (s->fn(s, b, a->pos, n)) {
        case 0:
        case 1:
            s->flags &= ~0x200;
            break;
        case 6:
            r = func_02139834();
            if (busy(s)) {
                do {
                    func_0213881c(s->q);
                } while (busy(s));
            }
            func_02139848(r);
            break;
    }
    a->pos += n;
}
