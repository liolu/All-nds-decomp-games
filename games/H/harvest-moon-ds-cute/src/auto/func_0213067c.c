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
extern void func_0212c538(s32 *);
extern s32 func_0212d350(void);
extern void func_0212d364(s32);
extern void func_0212f2d8(Th *, s32);
extern s32 func_0212ff10(O *);
extern void func_02130124(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_0213067c(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_0212f2d8(t, a);
        if (func_0212ff10(o)) {
            func_02130124();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_0212d350();
        t->x14 = a;
        o->flags &= ~0x200;
        func_0212c538(o->xc);
        func_0212d364(s);
    }
}
