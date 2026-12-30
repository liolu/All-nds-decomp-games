/* compiler: 1.2/sp3  */
/* func_020223b8 from atama-de-do-kotencotenco/src/donor/func_020223b8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern struct SndCtx {
    s32 a;
    s32 b;
    s32 c;
    u32 buf0;
    u32 buf1;
    u32 size;
    s32 g;
    s32 h;
    s32 i;
    u32 t0;
    u32 t1;
    u32 sh;
    u32 pad[3];
    u8 fader[0x10];
    s32 busy;
    s32 vol;
} data_021f86d8;
extern void func_020bbf70(void *);
extern s32 func_020bbf58(void *);
extern void func_020b8dec(void);
extern s32 func_020bbf88(void *);
extern void func_020c444c(u32, s32, s32);
void func_020b8ee0(void) {
    struct SndCtx *c = &data_021f86d8;
    s32 v;
    u8 *f;
    if (c->a == 0) {
        return;
    }
    if (c->b != 0) {
        return;
    }
    f = c->fader;
    func_020bbf70(f);
    if (c->busy != 0 && func_020bbf58(f) != 0) {
        func_020b8dec();
        return;
    }
    v = func_020bbf88(f) >> 8;
    if (v != c->vol) {
        func_020c444c(c->t0, v, 0);
        c->vol = v;
    }
}
