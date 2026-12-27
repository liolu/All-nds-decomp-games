/* compiler: 2.0/sp1p5  */
/* func_0214129c from harvest-moon-ds/src/auto/func_0214129c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
extern void func_01ff80d4(u32, volatile u32 *, void *, u32);
void func_0202a5ac(u32 ch, void *dst, u32 data, u32 size) {
    volatile u32 *cnt;
    s32 e;
    if (size == 0) {
        return;
    }
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    e                                       = func_0202cc6c();
    *(volatile u32 *) (0x040000E0 + ch * 4) = data;
    func_01ff80d4(ch, (volatile u32 *) (0x040000E0 + ch * 4), dst, (size >> 2) | 0x85000000);
    func_0202cc80(e);
    while (*cnt & 0x80000000) {
    }
}
