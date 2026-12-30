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
} data_021fbb98;
extern void func_020bdd28(void *);
extern s32 func_020bdd10(void *);
extern void func_020baba4(void);
extern s32 func_020bdd40(void *);
extern void func_020c6308(u32, s32, s32);
void func_020bac98(void) {
    struct SndCtx *c = &data_021fbb98;
    s32 v;
    u8 *f;
    if (c->a == 0) {
        return;
    }
    if (c->b != 0) {
        return;
    }
    f = c->fader;
    func_020bdd28(f);
    if (c->busy != 0 && func_020bdd10(f) != 0) {
        func_020baba4();
        return;
    }
    v = func_020bdd40(f) >> 8;
    if (v != c->vol) {
        func_020c6308(c->t0, v, 0);
        c->vol = v;
    }
}
