/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_02147070 from harvest-moon-ds/src/auto/func_02147070.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_020d20e0[];
extern u8 data_020d2720[];
extern void func_02018d74(s32, u32, s32, s32);
extern void func_0201db80(u32, u32);
void func_0201dbe0(void) {
    u8 *p = data_020d20e0;
    u8 *q = data_020d2720;
    func_02018d74(*(s32 *) (p + 0x28), 0x04100010, *(s32 *) (p + 0x20), 0x200);
    func_0201db80((*(u32 *) (p + 0x1C) >> 8) | 0xB7000000, *(u32 *) (p + 0x1C) << 24);
    *(volatile u32 *) 0x040001A4 = *(u32 *) (q + 4);
}
