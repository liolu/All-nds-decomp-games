/* compiler: 2.0/sp1p5  */
/* func_02142e28 from harvest-moon-ds/src/auto/func_02142e28.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_021013a0[];
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
void func_0202d0e8(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_0202cc6c();
    data_021013a0[i] = cb;
    if (cb != ((void *) 0)) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_0202cc80(e);
}
