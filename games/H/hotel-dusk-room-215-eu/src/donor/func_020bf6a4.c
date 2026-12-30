/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020014f4 from atama-de-do-kotencotenco/src/donor/func_020014f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_02100434;
extern u16 data_021fca90;
extern u16 data_02100434;
extern u16 data_021fca90;
void func_020bf6a4(void) {
    data_02100434 = 1;
    if (data_021fca90 != 0) {
        (*(u32 *) ((0x04000000) | 0x0)) = ((*(u32 *) ((0x04000000) | 0x0)) & ~0x30000) | (data_021fca90 << 16);
    } else {
        (*(u32 *) ((0x04000000) | 0x0)) |= 0x10000;
    }
}
