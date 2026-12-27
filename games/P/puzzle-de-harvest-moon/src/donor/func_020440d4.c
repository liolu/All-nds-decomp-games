/* compiler: 2.0/sp1p5  */
/* func_02141b30 from harvest-moon-ds/src/auto/func_02141b30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef volatile u32 vu32;
static inline void waitDma(u32 ch) {
    vu32 *p = &((vu32 *) 0x040000B0)[ch * 3 + 2];
    while (*p & 0x80000000) {
    }
}
extern void func_02043cbc(u32, s32);
extern void func_02043d40(u32, s32, u32, u32);
extern void func_01ff8480(u32, s32, s32, u32);
void func_020440d4(u32 ch, s32 a, s32 b, u32 n) {
    func_02043cbc(ch, -1);
    func_02043d40(ch, a, n, 0x01000000);
    if (n == 0) {
        return;
    }
    waitDma(ch);
    func_01ff8480(ch, a, b, 0xAF000001);
}
