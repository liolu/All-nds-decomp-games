/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_021443a8 from harvest-moon-ds/src/auto/func_021443a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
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
extern void func_0204247c(s32 *);
extern s32 func_02043588(void);
extern void func_0204359c(s32);
extern void func_020454d4(Th *, s32);
extern s32 func_0204610c(O *);
extern void func_02046320(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_02046870(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_020454d4(t, a);
        if (func_0204610c(o)) {
            func_02046320();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_02043588();
        t->x14 = a;
        o->flags &= ~0x200;
        func_0204247c(o->xc);
        func_0204359c(s);
    }
}
