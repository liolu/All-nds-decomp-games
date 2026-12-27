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
extern void func_02016e58(s32 *);
extern s32 func_02017dbc(void);
extern void func_02017dd0(s32);
extern void func_020ad7d4(Th *, s32);
extern s32 func_020ae40c(O *);
extern void func_020ae620(void);
static inline int test(O *o) {
    return o->flags & 0x100 ? 1 : 0;
}
void func_020aeb70(O *o, s32 a) {
    if (test(o)) {
        Th *t = o->x24;
        o->flags &= ~0x100;
        func_020ad7d4(t, a);
        if (func_020ae40c(o)) {
            func_020ae620();
        }
    } else {
        Th *t  = o->x24;
        s32 s  = func_02017dbc();
        t->x14 = a;
        o->flags &= ~0x200;
        func_02016e58(o->xc);
        func_02017dd0(s);
    }
}
