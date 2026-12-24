/* compiler: 1.2/sp3  */
/* func_020221f0 from atama-de-do-kotencotenco/src/donor/func_020221f0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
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
    s32 sh;
} data_021f8658;
extern void func_020c38c0(u32, u32, u32);
extern void func_020c2658(u32, u32);
extern void func_020c42a0(u32, u32, u32, s32);
void func_020b8a2c(void) {
    struct SndCtx *c = &data_021f8658;
    if (c->a == 0) {
        return;
    }
    c->h = 0;
    func_020c38c0(0, c->buf0, c->size);
    func_020c38c0(0, c->buf1, c->size);
    func_020c2658(c->buf0, c->size);
    func_020c2658(c->buf1, c->size);
    func_020c42a0(c->t0, c->t1, c->sh >= 0 ? 1 << c->sh : 0, 0);
}
