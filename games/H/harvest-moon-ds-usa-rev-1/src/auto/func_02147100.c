/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct Th {
    s32 pad[5];
    s32 x14;
} Th;
typedef struct {
    s32 pad0[3];
    s32 xc[4];
    u32 flags;
    s32 x20;
    Th *x24;
} O;
extern void func_02142eb4(s32 *);
extern s32 func_02143e7c(void);
extern void func_02143e90(s32);
extern void func_02145d9c(Th *, s32);
extern s32 func_02146994(O *);
extern void func_02146ba8(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_02147100(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_02145d9c(t, a);
        if (func_02146994(o)) {
            func_02146ba8();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_02143e7c();
        t->x14 = a;
        o->flags &= ~0x200;
        func_02142eb4(o->xc);
        func_02143e90(s);
    }
}
