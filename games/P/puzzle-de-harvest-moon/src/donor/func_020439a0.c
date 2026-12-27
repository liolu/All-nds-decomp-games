/* compiler: 2.0/sp1p5  */
/* func_0214131c from harvest-moon-ds/src/auto/func_0214131c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void func_02043d40(u32, void *, u32, u32);
extern void func_01ff84c0(u32, void *, void *, u32);
void func_020439a0(u32 ch, void *src, void *dst, u32 size) {
    volatile u32 *cnt;
    func_02043d40(ch, src, size, 0);
    if (size == 0) {
        return;
    }
    cnt = (volatile u32 *) (0x040000B0 + (ch * 3 + 2) * 4);
    while (*cnt & 0x80000000) {
    }
    func_01ff84c0(ch, src, dst, (size >> 2) | 0x84000000);
    while (*cnt & 0x80000000) {
    }
}
