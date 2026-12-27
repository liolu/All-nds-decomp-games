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
extern void func_020c5404(s32 *);
extern s32 func_020c6aa8(void);
extern void func_020c6abc(s32);
extern void func_020b9b74(Th *, s32);
extern s32 func_020ba7ac(O *);
extern void func_020ba9c0(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_020bb1ec(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_020b9b74(t, a);
        if (func_020ba7ac(o)) {
            func_020ba9c0();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_020c6aa8();
        t->x14 = a;
        o->flags &= ~0x200;
        func_020c5404(o->xc);
        func_020c6abc(s);
    }
}
