/* compiler: 2.0/sp1p5  */
/* func_0214140c from harvest-moon-ds/src/auto/func_0214140c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_020184fc(u32, void *, u32, u32);
extern void func_01ff84c0(u32, void *, void *, u32);
void func_020181a4(u32 ch, void *src, void *dst, u32 size) {
    volatile u32 *cnt;
    if (size == 0) {
        return;
    }
    func_020184fc(ch, src, size, 0);
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    func_01ff84c0(ch, src, dst, (size >> 1) | 0x80000000);
    while (*cnt & 0x80000000) {
    }
}
