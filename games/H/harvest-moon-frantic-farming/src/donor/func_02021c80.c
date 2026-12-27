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
extern void func_0202bb78(s32 *);
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
extern void func_020208e4(Th *, s32);
extern s32 func_0202151c(O *);
extern void func_02021730(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_02021c80(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_020208e4(t, a);
        if (func_0202151c(o)) {
            func_02021730();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_0202cc6c();
        t->x14 = a;
        o->flags &= ~0x200;
        func_0202bb78(o->xc);
        func_0202cc80(s);
    }
}
